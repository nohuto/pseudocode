/*
 * XREFs of NtfsPerformVerify @ 0x1401167B4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

NTSTATUS __fastcall NtfsPerformVerify(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  BOOLEAN v5; // dl
  __int64 v6; // rcx
  __int64 v7; // rsi
  _DEVICE_OBJECT *v8; // r14
  __int64 v9; // rax
  NTSTATUS result; // eax
  unsigned int v11; // ebx
  char v12; // al
  NTSTATUS v13; // eax
  char v14; // al
  NTSTATUS v15; // eax
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 40);
  v7 = *(_QWORD *)(v2 + 48);
  v8 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v6 + 632) + 16LL);
  if ( !*(_BYTE *)(a1 + 32) && !*(_WORD *)(v7 + 88) )
    v5 = *(_QWORD *)(v7 + 64) == 0LL;
  if ( (*(_DWORD *)(v6 + 6820) & 2) != 0 )
  {
    v9 = *(_QWORD *)(v6 + 6632);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 136) & 0x4000) != 0 )
      {
        Interval.QuadPart = -2500000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000054, 0x23188Du);
        NtfsRaiseStatusInternal(a1, 3221225556LL, 0LL, 0LL, 2300045LL);
      }
    }
  }
  result = IoVerifyVolume(v8, v5);
  v11 = result;
  if ( !*(_BYTE *)(a1 + 32) && !*(_QWORD *)(v7 + 64) && (!result || result == -1073741806) )
  {
    v12 = NtfsStatusDebugFlags;
    *((_QWORD *)a2 + 7) = 1LL;
    *(_DWORD *)(a1 + 24) = 260;
    if ( v12 )
      NtfsStatusTraceAndDebugInternal(a1, 0x104u, 0x2318A8u);
    v13 = FsRtlNormalizeNtstatus(260, -1073741823);
    ExRaiseStatus(v13);
  }
  if ( result < 0 )
  {
    if ( (unsigned int)(result + 1073741662) <= 1
      || (unsigned int)(result + 1073741806) <= 2
      || result == -2147483626
      || result == -1073741643 )
    {
      IoSetHardErrorOrVerifyDevice(a2, v8);
    }
    v14 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 24) = v11;
    if ( v14
      && v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x2318B8u);
    }
    v15 = FsRtlNormalizeNtstatus(v11, -1073741823);
    ExRaiseStatus(v15);
  }
  return result;
}
