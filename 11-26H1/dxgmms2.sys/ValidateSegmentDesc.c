/*
 * XREFs of ValidateSegmentDesc
 * Callers:
 *     ?PbmmCreateAllocator@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@IPEBUPBMM_SEGMENT_DESC@@W4PBMM_PAGE_SIZE@@PEAPEAUPBMM_ALLOCATOR@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateSegmentDesc(int a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rax
  const wchar_t *v6; // r9

  v2 = *(_DWORD *)(a2 + 8);
  if ( a1 )
  {
    if ( v2 != 1 )
    {
      WdLogSingleEntry0(1LL);
      v5 = 334LL;
      v6 = L"Segments >0 must be a memory segment";
      goto LABEL_4;
    }
  }
  else if ( v2 )
  {
    WdLogSingleEntry0(1LL);
    v5 = 326LL;
    v6 = L"Segment 0 must be a sysmem segment";
LABEL_4:
    WdLogGlobalForLineNumber = v5;
    DxgkLogInternalTriageEvent(v3, 0x40000LL, v4, (__int64)v6, v5, 0LL, 0LL, 0LL);
    return 0;
  }
  return 1;
}
