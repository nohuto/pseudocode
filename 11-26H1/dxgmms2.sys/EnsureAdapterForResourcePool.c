/*
 * XREFs of EnsureAdapterForResourcePool
 * Callers:
 *     ?VidMmOpenAdapterOnAllResourcePools@@YAJPEAVVIDMM_GLOBAL@@@Z
 *     InitializeResourcePoolForAllAdapters
 * Callees:
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@UVIDMM_SEGMENT_GROUP_STATE@@$00$0GCDBGJFG@@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@I@Z
 *     CalculateAdapterBudgetsForResourcePool
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall EnsureAdapterForResourcePool(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8

  v4 = *(_QWORD *)(a1 + 32) + 384LL * *(unsigned int *)(*(_QWORD *)(a2 + 24) + 240LL);
  if ( !*(_QWORD *)(v4 + 8) )
  {
    if ( !NonPagedPoolZeroedArray<VIDMM_SEGMENT_GROUP_STATE,1,1647405398>::AllocateElements(
            (PVOID *)(v4 + 24),
            *(_DWORD *)(a2 + 6952)) )
    {
      _InterlockedIncrement(&dword_14008C97C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 849;
      DxgkLogInternalTriageEvent(
        v5,
        262145LL,
        v6,
        (__int64)L"Couldn't allocate memory for VIDMM_RESOURCE_POOL_ADAPTER_INFO[].",
        849LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *(_QWORD *)(v4 + 8) = a2;
    *(_QWORD *)v4 = a1;
    CalculateAdapterBudgetsForResourcePool((VIDMM_GLOBAL *)a2, a1, v4);
  }
  return 0LL;
}
