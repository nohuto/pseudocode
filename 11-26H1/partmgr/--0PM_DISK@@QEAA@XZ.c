/*
 * XREFs of ??0PM_DISK@@QEAA@XZ @ 0x140027280
 * Callers:
 *     ?PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z @ 0x140006910 (-PmGetLayout@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAVSC_DISK_LAYOUT@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x140004378 (--0SC_DISK@@QEAA@XZ.c)
 */

PM_DISK *__fastcall PM_DISK::PM_DISK(PM_DISK *this)
{
  PM_DISK *v1; // rcx
  PM_DISK *result; // rax

  SC_DISK::SC_DISK(this);
  *((_QWORD *)v1 + 49) = 0LL;
  *(_QWORD *)v1 = &PM_DISK::`vftable';
  result = v1;
  *((_QWORD *)v1 + 50) = 0LL;
  return result;
}
