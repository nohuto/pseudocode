/*
 * XREFs of VerifyAllocationForSubmissionPhysical
 * Callers:
 *     ?VidMmPrepareDmaBuffer@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_DMA_BUFFER@@IPEAIPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VerifyAllocationForSubmissionPhysical(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int16 v4; // dx
  __int64 v6; // rcx
  __int64 v7; // r8
  const wchar_t *v8; // r9

  v3 = **(_QWORD **)a2;
  if ( (*(_DWORD *)(v3 + 24) & 0x20000) != 0 )
  {
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 9699;
  }
  else
  {
    v4 = *(_WORD *)(*(_QWORD *)(v3 + 392) + 8LL);
    if ( v4 == 2 || v4 == 3 )
    {
      WdLogSingleEntry1(1LL, a2);
      v8 = L"Failing preparation due to offered allocation (Alloc: 0x%p)";
      WdLogGlobalForLineNumber = 9706;
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 28) & 3) == 2 )
      {
        return 0LL;
      }
      WdLogSingleEntry1(1LL, a2);
      v8 = L"Failing preparation since allocation has not been fully committed prior to being scheduled. Did user mode for"
            "get to schedule a sync packet? (Alloc: 0x%p)";
      WdLogGlobalForLineNumber = 9716;
    }
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)v8, a2, 0LL, 0LL, 0LL);
  }
  return 3221225473LL;
}
