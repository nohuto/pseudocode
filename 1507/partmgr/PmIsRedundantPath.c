/*
 * XREFs of PmIsRedundantPath @ 0x1C00199BC
 * Callers:
 *     PmValidateIdsMbr @ 0x1C0014130 (PmValidateIdsMbr.c)
 *     PmValidateIdsGpt @ 0x1C001A34C (PmValidateIdsGpt.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C00152B0 (PmGetDriveGeometry.c)
 *     PmLogError @ 0x1C0019D94 (PmLogError.c)
 */

__int64 __fastcall PmIsRedundantPath(__int64 a1, __int64 a2, _BYTE *a3)
{
  _DEVICE_OBJECT *v5; // rcx
  int DriveGeometry; // ebx
  SIZE_T v8; // rdi
  unsigned int v9; // eax
  _WORD *PoolWithTag; // r15
  PIRP v11; // rax
  PIRP v12; // rax
  __int16 v13; // bx
  LARGE_INTEGER PerformanceCounter; // rax
  __int16 v15; // dx
  PIRP v16; // rax
  PIRP v17; // rax
  __int64 v18; // r8
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-49h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-39h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-31h] BYREF
  UUID Uuid; // [rsp+78h] [rbp-11h] BYREF
  int v24; // [rsp+88h] [rbp-1h] BYREF
  __int64 v25; // [rsp+8Ch] [rbp+3h]
  __int64 v26; // [rsp+94h] [rbp+Bh]
  ULONG Length; // [rsp+9Ch] [rbp+13h]

  v24 = 0;
  IoStatusBlock.Status = 0;
  *a3 = 0;
  v25 = 0LL;
  v5 = *(_DEVICE_OBJECT **)(a1 + 16);
  Uuid = GUID_NULL;
  v26 = 0LL;
  Length = 0;
  HIDWORD(IoStatusBlock.Pointer) = 0;
  IoStatusBlock.Information = 0LL;
  DriveGeometry = PmGetDriveGeometry(v5, &v24);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  v8 = Length;
  DriveGeometry = PmGetDriveGeometry(*(_DEVICE_OBJECT **)(a2 + 16), &v24);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  if ( Length == (_DWORD)v8 )
  {
    v9 = 3 * v8;
    if ( (unsigned int)(3 * v8) < 0x1000 )
      v9 = 4096;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x42496D50u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    Timeout.QuadPart = 0LL;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = IoBuildSynchronousFsdRequest(
            3u,
            *(PDEVICE_OBJECT *)(a1 + 16),
            PoolWithTag,
            v8,
            &Timeout,
            &Event,
            &IoStatusBlock);
    if ( !v11 )
      goto LABEL_9;
    *(_BYTE *)(*((_QWORD *)v11 + 23) - 70LL) |= 2u;
    DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v11);
    if ( DriveGeometry == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      DriveGeometry = IoStatusBlock.Status;
    }
    if ( DriveGeometry < 0 )
      goto LABEL_32;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v12 = IoBuildSynchronousFsdRequest(
            3u,
            *(PDEVICE_OBJECT *)(a2 + 16),
            (char *)PoolWithTag + v8,
            v8,
            &Timeout,
            &Event,
            &IoStatusBlock);
    if ( !v12 )
      goto LABEL_9;
    *(_BYTE *)(*((_QWORD *)v12 + 23) - 70LL) |= 2u;
    DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a2 + 16), v12);
    if ( DriveGeometry == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      DriveGeometry = IoStatusBlock.Status;
    }
    if ( DriveGeometry < 0 )
      goto LABEL_32;
    v13 = PoolWithTag[222];
    do
    {
      if ( ExUuidCreate(&Uuid) >= 0 )
      {
        PerformanceCounter = *(LARGE_INTEGER *)&Uuid.Data1;
      }
      else
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        *(LARGE_INTEGER *)&Uuid.Data1 = PerformanceCounter;
      }
      v15 = *(_WORD *)&Uuid.Data4[6] ^ *(_WORD *)&Uuid.Data4[2] ^ *(_WORD *)&Uuid.Data4[4] ^ *(_WORD *)Uuid.Data4 ^ Uuid.Data2 ^ LOWORD(PerformanceCounter.LowPart) ^ HIWORD(PerformanceCounter.u.LowPart) ^ HIWORD(PerformanceCounter.QuadPart);
      PoolWithTag[222] = v15;
    }
    while ( v15 == v13 );
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v16 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(a1 + 16),
            PoolWithTag,
            v8,
            &Timeout,
            &Event,
            &IoStatusBlock);
    if ( !v16 )
      goto LABEL_9;
    *(_BYTE *)(*((_QWORD *)v16 + 23) - 70LL) |= 0x12u;
    DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v16);
    if ( DriveGeometry == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      DriveGeometry = IoStatusBlock.Status;
    }
    if ( DriveGeometry < 0 )
      goto LABEL_32;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v17 = IoBuildSynchronousFsdRequest(
            3u,
            *(PDEVICE_OBJECT *)(a2 + 16),
            (char *)PoolWithTag + (unsigned int)(2 * v8),
            v8,
            &Timeout,
            &Event,
            &IoStatusBlock);
    if ( v17 )
    {
      *(_BYTE *)(*((_QWORD *)v17 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a2 + 16), v17);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry >= 0
        && RtlCompareMemory((char *)PoolWithTag + v8, (char *)PoolWithTag + (unsigned int)(2 * v8), v8) != v8 )
      {
        *a3 = 1;
      }
    }
    else
    {
LABEL_9:
      DriveGeometry = -1073741670;
    }
LABEL_32:
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( DriveGeometry >= 0 )
  {
    v18 = 2147745851LL;
    if ( !*a3 )
      v18 = 2147745850LL;
    PmLogError(a1, a2, v18);
  }
  return (unsigned int)DriveGeometry;
}
