/*
 * XREFs of ?ReferencePrimaryAllocationForSubmission@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@PEAI@Z
 * Callers:
 *     VidMmReferencePrimaryAllocationForSubmission
 * Callees:
 *     ?Increment@InterlockedCounterWithHistoryRelease@@QEAAJPEAI_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::ReferencePrimaryAllocationForSubmission(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        __int64 **a3,
        __int64 ***a4,
        unsigned int *a5)
{
  __int64 v8; // rbx
  int *v9; // rcx
  struct VIDMM_DEVICE *v10; // r9
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v8 = **a3;
  if ( !*(_BYTE *)(v8 + 45) )
  {
    v9 = *(int **)(v8 + 392);
    if ( (*v9 & 0x40000100) != 0 || *v9 < 0 )
    {
      if ( v9[4] )
      {
        v10 = (struct VIDMM_DEVICE *)a3[1];
        if ( v10 == a2 )
        {
          InterlockedCounterWithHistoryRelease::Increment((InterlockedCounterWithHistoryRelease *)(a3 + 13), a5);
          result = 0LL;
          *a4 = a3;
        }
        else
        {
          WdLogSingleEntry3(1LL, (__int64)a2, (__int64)a3, (__int64)v10);
          v16 = (__int64)a3[1];
          WdLogGlobalForLineNumber = 9577;
          DxgkLogInternalTriageEvent(
            v14,
            0x40000LL,
            v15,
            (__int64)L"VidMmDevice 0x%I64x Trying to reference a primaryallocation 0x%I64x belonging to VidMmDevice 0x%I64x",
            (__int64)a2,
            (__int64)a3,
            v16,
            0LL);
          return 3223191829LL;
        }
        return result;
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = v8;
        WdLogGlobalForLineNumber = 9564;
      }
    }
    else
    {
      WdLogSingleEntry1(1LL, **a3);
      WdLogGlobalForLineNumber = 9554;
      DxgkLogInternalTriageEvent(
        v12,
        0x40000LL,
        v13,
        (__int64)L"Referencing an non-primary allocation, rejecting it. GlobalAlloc=0x%p",
        v8,
        0LL,
        0LL,
        0LL);
    }
    return 3221225485LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v8;
    WdLogGlobalForLineNumber = 9542;
  }
  return 3223191814LL;
}
