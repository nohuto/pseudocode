/*
 * XREFs of NtfsHoldIrpForNewLength @ 0x140208060
 * Callers:
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCancelRoutine @ 0x140025320 (NtfsSetCancelRoutine.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsHoldIrpForNewLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        _OWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v13; // r15d
  _QWORD *PoolWithTag; // rsi
  _QWORD *v15; // rcx

  v13 = 259;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x78uLL, 0x7646744Eu);
  memset(PoolWithTag, 0, 0x48uLL);
  *(_OWORD *)(PoolWithTag + 9) = *a7;
  *(_OWORD *)(PoolWithTag + 11) = a7[1];
  *(_OWORD *)(PoolWithTag + 13) = a7[2];
  *a8 = PoolWithTag + 9;
  *a9 = 48;
  PoolWithTag[6] = a3;
  PoolWithTag[2] = a4;
  PoolWithTag[7] = a2;
  *((_DWORD *)PoolWithTag + 16) = 0;
  *((_DWORD *)PoolWithTag + 17) = 5;
  if ( a5 )
    *((_DWORD *)PoolWithTag + 17) = 7;
  if ( *(_QWORD *)(a1 + 112) == a3 )
    NtfsPrePostIrpInternal(a1, a3, 0, 0, 1);
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  if ( NtfsSetCancelRoutine(a3, (__int64)NtfsCancelReadUsnJournal, (__int64)PoolWithTag, 1) )
  {
    v15 = *(_QWORD **)(a2 + 600);
    if ( *v15 != a2 + 592 )
      __fastfail(3u);
    *PoolWithTag = a2 + 592;
    PoolWithTag[1] = v15;
    *v15 = PoolWithTag;
    *(_QWORD *)(a2 + 600) = PoolWithTag;
  }
  else
  {
    v13 = -1073741536;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C04B6u);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
  return v13;
}
