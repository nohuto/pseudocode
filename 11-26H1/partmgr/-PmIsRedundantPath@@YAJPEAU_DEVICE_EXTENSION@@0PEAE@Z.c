/*
 * XREFs of ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x140022E84
 * Callers:
 *     ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x140022D68 (-PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 *     ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x140025968 (-PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 *     ?PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z @ 0x1400219B0 (-PmSendIO@@YAJPEAU_DEVICE_OBJECT@@KPEAXKPEAT_LARGE_INTEGER@@@Z.c)
 *     ?PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z @ 0x1400230F0 (-PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z.c)
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x140023598 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

__int64 __fastcall PmIsRedundantPath(struct _DEVICE_EXTENSION *a1, struct _DEVICE_EXTENSION *a2, unsigned __int8 *a3)
{
  NTSTATUS DriveGeometry; // ebx
  SIZE_T BytesPerSector; // rdi
  unsigned int v8; // eax
  _WORD *Pool2; // rsi
  _DEVICE_OBJECT *v10; // rcx
  __int16 v11; // bx
  __int16 v12; // ax
  _DEVICE_OBJECT *v13; // rcx
  int v14; // r8d
  LARGE_INTEGER v16; // [rsp+30h] [rbp-40h] BYREF
  void *Source2; // [rsp+38h] [rbp-38h]
  struct _GUID v18; // [rsp+40h] [rbp-30h] BYREF
  struct _DISK_GEOMETRY v19; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0;
  v16.QuadPart = 0LL;
  memset(&v19, 0, sizeof(v19));
  *(_QWORD *)&v18.Data1 = 0LL;
  *(_QWORD *)v18.Data4 = 0LL;
  if ( *((_DWORD *)a1 + 12) )
  {
    DriveGeometry = 0;
LABEL_20:
    v14 = -2147221445;
    if ( !*a3 )
      v14 = -2147221446;
    PmLogError(a1, a2, v14);
    return (unsigned int)DriveGeometry;
  }
  DriveGeometry = PmGetDriveGeometry(*((struct _DEVICE_OBJECT **)a1 + 1), &v19);
  if ( DriveGeometry >= 0 )
  {
    BytesPerSector = v19.BytesPerSector;
    DriveGeometry = PmGetDriveGeometry(*((struct _DEVICE_OBJECT **)a2 + 1), &v19);
    if ( DriveGeometry >= 0 )
    {
      if ( v19.BytesPerSector != (_DWORD)BytesPerSector )
        goto LABEL_20;
      v8 = 3 * BytesPerSector;
      if ( (unsigned int)(3 * BytesPerSector) < 0x1000 )
        v8 = 4096;
      Pool2 = (_WORD *)ExAllocatePool2(66LL, v8, 1112108368LL);
      if ( !Pool2 )
        return (unsigned int)-1073741670;
      v10 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
      v16.QuadPart = 0LL;
      DriveGeometry = PmSendIO(v10, 3u, Pool2, BytesPerSector, &v16);
      if ( DriveGeometry >= 0 )
      {
        DriveGeometry = PmSendIO(*((PDEVICE_OBJECT *)a2 + 1), 3u, (char *)Pool2 + BytesPerSector, BytesPerSector, &v16);
        if ( DriveGeometry >= 0 )
        {
          v11 = Pool2[222];
          do
          {
            PmUuidCreate(&v18);
            v12 = *(_WORD *)&v18.Data4[6] ^ *(_WORD *)&v18.Data4[4] ^ *(_WORD *)&v18.Data4[2] ^ *(_WORD *)v18.Data4 ^ v18.Data3 ^ v18.Data2 ^ HIWORD(v18.Data1) ^ LOWORD(v18.Data1);
            Pool2[222] = v12;
          }
          while ( v12 == v11 );
          DriveGeometry = PmSendIO(*((PDEVICE_OBJECT *)a1 + 1), 4u, Pool2, BytesPerSector, &v16);
          if ( DriveGeometry >= 0 )
          {
            v13 = (_DEVICE_OBJECT *)*((_QWORD *)a2 + 1);
            Source2 = (char *)Pool2 + (unsigned int)(2 * BytesPerSector);
            DriveGeometry = PmSendIO(v13, 3u, Source2, BytesPerSector, &v16);
            if ( DriveGeometry >= 0
              && RtlCompareMemory((char *)Pool2 + BytesPerSector, Source2, BytesPerSector) != BytesPerSector )
            {
              *a3 = 1;
            }
          }
        }
      }
      ExFreePoolWithTag(Pool2, 0);
      if ( DriveGeometry >= 0 )
        goto LABEL_20;
    }
  }
  return (unsigned int)DriveGeometry;
}
