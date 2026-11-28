/*
 * XREFs of ?PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z @ 0x14001DC98
 * Callers:
 *     ?PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z @ 0x140022614 (-PmCreateDisk@@YAJPEAU_DEVICE_EXTENSION@@PEAU_CREATE_DISK@@@Z.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x140004378 (--0SC_DISK@@QEAA@XZ.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x14000F754 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1400257D8 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1400276D4 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmCreatePartitionTable(struct _DEVICE_OBJECT *a1, struct _CREATE_DISK *a2)
{
  PDEVICE_OBJECT v3; // r9
  int PartitionTable; // ebx
  _QWORD v6[52]; // [rsp+20h] [rbp-1B8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v6);
  v6[49] = 0LL;
  v6[0] = &PM_DISK::`vftable';
  v6[50] = 0LL;
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, v3, 1u);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  return (unsigned int)PartitionTable;
}
