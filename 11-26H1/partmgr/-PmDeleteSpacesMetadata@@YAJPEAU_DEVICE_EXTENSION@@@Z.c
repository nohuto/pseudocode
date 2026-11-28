/*
 * XREFs of ?PmDeleteSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140024074
 * Callers:
 *     ?PmIoctlDeleteSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E61C (-PmIoctlDeleteSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000ECA0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x14000FCDC (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x14000FE94 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x14000FF80 (--1SC_DRIVE@@UEAA@XZ.c)
 *     ?DeleteMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010198 (-DeleteMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(struct _DEVICE_EXTENSION *a1)
{
  NTSTATUS updated; // ebx
  _QWORD v4[73]; // [rsp+30h] [rbp-268h] BYREF
  __int64 v5; // [rsp+278h] [rbp-20h]

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v4);
  v5 = 0LL;
  v4[0] = &PM_DRIVE::`vftable';
  updated = PM_DRIVE::Initialize((PM_DRIVE *)v4, a1);
  if ( updated >= 0 )
  {
    updated = SC_DRIVE::DeleteMetadata((SC_DRIVE *)v4);
    if ( updated >= 0 )
    {
      updated = SC_DISK::UpdateControl((SC_DISK *)v4);
      if ( updated >= 0 )
        updated = PmSendIO(*(PDEVICE_OBJECT *)(v5 + 8), 9u, 0LL, 0, 0LL);
    }
  }
  v4[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v4);
  return (unsigned int)updated;
}
