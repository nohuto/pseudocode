/*
 * XREFs of NtfsPerformVerifyDiskRead @ 0x1C004A190
 * Callers:
 *     NtfsReadBootSector @ 0x1C0129884 (NtfsReadBootSector.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, void *a3, ...)
{
  PIRP v5; // rax
  __int64 v6; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int32 v11; // [rsp+70h] [rbp+8h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+20h] BYREF
  va_list Timeouta; // [rsp+88h] [rbp+20h]
  __int64 Length; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(Timeouta, a3);
  Timeout.QuadPart = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v5 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 208), a3, Length, (PLARGE_INTEGER)Timeouta, 0LL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_BYTE *)(*((_QWORD *)v5 + 23) - 70LL) |= 2u;
    v8 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v8 - 16) = &NtfsVerifyReadCompletionRoutine;
    *(_QWORD *)(v8 - 8) = &Event;
    *(_BYTE *)(v8 - 69) = -32;
    NtfsCallStorageDriver(*(_QWORD *)(a2 + 208), v6, NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v11 = *(_DWORD *)(v6 + 48);
    if ( *(_QWORD *)(v6 + 8) )
    {
      do
      {
        v9 = **(_QWORD **)(v6 + 8);
        MmUnlockPages(*(PMDL *)(v6 + 8));
        IoFreeMdl(*(PMDL *)(v6 + 8));
        *(_QWORD *)(v6 + 8) = v9;
      }
      while ( v9 );
    }
    IoFreeIrp((PIRP)v6);
    if ( (_BYTE)NtfsStatusDebugFlags && v11 )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 2297472);
    return v11;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2297391);
    return 3221225626LL;
  }
}
