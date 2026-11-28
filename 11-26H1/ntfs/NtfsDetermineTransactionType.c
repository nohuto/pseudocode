/*
 * XREFs of NtfsDetermineTransactionType @ 0x140033D44
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall NtfsDetermineTransactionType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6,
        _BYTE *a7)
{
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v12; // rax
  char v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // rcx
  int v17; // edx

  v7 = 0;
  *a6 = 0LL;
  if ( a5
    || !a4
    || (v12 = *(_QWORD *)(a4 + 80)) == 0
    || !*(_QWORD *)(v12 + 56)
    || (result = TxfSetupTransactionContextFromCcb(a1, a2, 0, 0, 0LL), v7 = result, (int)result >= 0) )
  {
    if ( *(_QWORD *)(a2 + 40) == *(_QWORD *)(a3 + 288) + 16LL )
    {
      if ( !a5 )
      {
        if ( *(_QWORD *)(a1 + 400) )
        {
          a7[1] |= 2u;
          *a6 = 0LL;
        }
      }
      return v7;
    }
    *a6 = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
    v13 = TxfCheckForDefaultReader(a2, a3, a6);
    if ( *a6 )
      *a7 |= 0x20u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
    v14 = *a6;
    if ( !*a6 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL);
      *a6 = v14;
    }
    if ( !v14 )
    {
      if ( !v13 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 1838665;
LABEL_29:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC019004B, v15);
          return 3222863947LL;
        }
        return 3222863947LL;
      }
      return v7;
    }
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 256));
    v16 = *a6;
    v17 = *(_DWORD *)(*a6 + 8);
    if ( (v17 & 0x80020) == 0x80020 )
    {
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v16 + 256));
      if ( NtfsStatusDebugFlags )
      {
        v15 = 1838626;
        goto LABEL_29;
      }
      return 3222863947LL;
    }
    if ( (v17 & 0x2000) == 0 )
    {
      a7[1] |= 1u;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*a6 + 16) + 44LL));
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*a6 + 256));
      return v7;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v16 + 256));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x1C0E30u);
    return 3222863907LL;
  }
  return result;
}
