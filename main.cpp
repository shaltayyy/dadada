#!/bin/bash

tar -czf/home/admin/zadani1/fkill2/fback-$(date+%d-%m-%Y_%H-%M-%S).tar.gz /home/admin/zadani1/fback
find /home/adminj/zadani1/fkill2 -type "*,tar.gz" -mtime +7 -delete

