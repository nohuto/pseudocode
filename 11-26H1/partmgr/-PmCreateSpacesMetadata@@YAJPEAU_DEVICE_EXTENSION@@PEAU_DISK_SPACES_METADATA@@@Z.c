/*
 * XREFs of ?PmCreateSpacesMetadata@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x140023F1C
 * Callers:
 *     ?PmIoctlCreateSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E530 (-PmIoctlCreateSpacesMetadata@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000ECA0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x14000FCDC (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x14000FE94 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x14000FF80 (--1SC_DRIVE@@UEAA@XZ.c)
 *     ?CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z @ 0x140010020 (-CreateMetadata@SC_DRIVE@@QEAAJPEAGPEAVSC_DRIVE_HEADER@@_KE@Z.c)
 *     ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x14001054C (-ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall PmCreateSpacesMetadata(struct _DEVICE_EXTENSION *a1, struct _DISK_SPACES_METADATA *a2)
{
  int Metadata; // ebx
  unsigned __int8 DriveHeaderVersion; // al
  __int128 v6; // xmm0
  __int16 v7; // cx
  __int128 v8; // xmm1
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  _QWORD v13[10]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[73]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+2C8h] [rbp+1C8h]

  SC_DRIVE::SC_DRIVE((SC_DRIVE *)v14);
  v15 = 0LL;
  v14[0] = &PM_DRIVE::`vftable';
  memset(v13, 0, 0x48uLL);
  if ( *((_DWORD *)a2 + 1) < 0x1Eu )
  {
    Metadata = PM_DRIVE::Initialize((PM_DRIVE *)v14, a1);
    if ( Metadata >= 0 )
    {
      DriveHeaderVersion = ScGetDriveHeaderVersion(*((_DWORD *)a2 + 1));
      v6 = *(_OWORD *)((char *)a2 + 520);
      v7 = DriveHeaderVersion;
      v8 = *(_OWORD *)((char *)a2 + 536);
      WORD2(v13[4]) = *((_WORD *)a2 + 276);
      v9 = *((_QWORD *)a2 + 74);
      *(_OWORD *)((char *)v13 + 4) = v6;
      v13[7] = v9;
      v10 = *(_OWORD *)((char *)a2 + 572);
      v11 = *((_QWORD *)a2 + 75);
      LOWORD(v13[0]) = v7;
      v13[8] = v11;
      *(_OWORD *)((char *)&v13[2] + 4) = v8;
      *(_OWORD *)&v13[5] = v10;
      Metadata = SC_DRIVE::CreateMetadata((SC_DRIVE *)v14, (unsigned __int16 *)a2 + 4, (struct SC_DRIVE_HEADER *)v13);
      if ( Metadata >= 0 )
      {
        Metadata = SC_DISK::UpdateControl((SC_DISK *)v14);
        if ( Metadata >= 0 )
          Metadata = PmSendIO(*(PDEVICE_OBJECT *)(v15 + 8), 9u, 0LL, 0, 0LL);
      }
    }
  }
  else
  {
    Metadata = -1058602987;
  }
  v14[0] = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE((SC_DRIVE *)v14);
  return (unsigned int)Metadata;
}
