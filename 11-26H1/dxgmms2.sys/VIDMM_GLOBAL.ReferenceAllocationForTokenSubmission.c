/*
 * XREFs of ?ReferenceAllocationForTokenSubmission@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@PEAI@Z
 * Callers:
 *     VidMmReferenceAllocationForTokenSubmission
 * Callees:
 *     ?Increment@InterlockedCounterWithHistoryRelease@@QEAAJPEAI_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::ReferenceAllocationForTokenSubmission(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MULTI_ALLOC *a3,
        struct VIDMM_ALLOC **a4,
        unsigned int *a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  struct VIDMM_DEVICE *v10; // r9
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v8 = **(_QWORD **)a3;
  if ( *(_BYTE *)(v8 + 45) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(this);
      WdLogGlobalForLineNumber = 9633;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = v8;
      WdLogGlobalForLineNumber = 9634;
    }
    return 3223191814LL;
  }
  else
  {
    v9 = *(unsigned int *)(*(_QWORD *)(v8 + 392) + 16LL);
    if ( (_DWORD)v9 )
    {
      if ( a2 && (v10 = (struct VIDMM_DEVICE *)*((_QWORD *)a3 + 1), v10 != a2) )
      {
        WdLogSingleEntry3(1LL, (__int64)a2, (__int64)a3, (__int64)v10);
        v16 = *((_QWORD *)a3 + 1);
        WdLogGlobalForLineNumber = 9661;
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
      else
      {
        InterlockedCounterWithHistoryRelease::Increment((struct VIDMM_MULTI_ALLOC *)((char *)a3 + 104), a5);
        result = 0LL;
        *a4 = a3;
      }
    }
    else
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v9);
        WdLogGlobalForLineNumber = 9647;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = v8;
        WdLogGlobalForLineNumber = 9648;
      }
      return 3223191812LL;
    }
  }
  return result;
}
