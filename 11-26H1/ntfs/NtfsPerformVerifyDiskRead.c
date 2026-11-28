/*
 * XREFs of NtfsPerformVerifyDiskRead @ 0x140009274
 * Callers:
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsFreeMdl @ 0x140009450 (NtfsFreeMdl.c)
 */

__int64 NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, void *a3, ...)
{
  PIRP v6; // rax
  PIRP v7; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  struct _MDL *v11; // rcx
  struct _KEVENT Object[2]; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 Length; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  StartingOffset.QuadPart = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  memset(Object, 0, 24);
  KeInitializeEvent(Object, NotificationEvent, 0);
  v6 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 224), a3, Length, (PLARGE_INTEGER)va, 0LL);
  v7 = v6;
  if ( v6 )
  {
    *(_BYTE *)(*((_QWORD *)v6 + 23) - 70LL) |= 2u;
    v9 = *((_QWORD *)v6 + 23);
    *(_QWORD *)(v9 - 16) = &NtfsDsmMapOrAllocationCompletionRoutine;
    *(_QWORD *)(v9 - 8) = Object;
    *(_BYTE *)(v9 - 69) = -32;
    NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v7, a2, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    v10 = *((_DWORD *)v7 + 12);
    v11 = (struct _MDL *)*((_QWORD *)v7 + 1);
    if ( v11 )
    {
      NtfsFreeMdl(v11);
      *((_QWORD *)v7 + 1) = 0LL;
    }
    IoFreeIrp(v7);
    if ( NtfsStatusDebugFlags
      && v10
      && v10 != 294
      && v10 - 298 > 1
      && v10 < 0xFFFFFFED
      && v10 != -1073741608
      && v10 != -1073741802
      && v10 != -1073741807
      && v10 + 2147483643 > 1
      && v10 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x23124Eu);
    }
    return v10;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2311FBu);
    return 3221225626LL;
  }
}
