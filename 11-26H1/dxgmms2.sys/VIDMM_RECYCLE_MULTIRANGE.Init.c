/*
 * XREFs of ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 * Callers:
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 *     ?SplitAt@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K@Z
 * Callees:
 *     ?NotifyMultirangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 */

__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Init(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  ULONGLONG v9; // rcx
  CCHAR LeastSignificantBit; // al
  __int64 v11; // r14
  bool v12; // zf
  __int64 v13; // rcx

  WdLogSingleEntry1(4LL, a1);
  *(_QWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 40) = a5;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  *(_DWORD *)(a1 + 168) = a2;
  ++*(_QWORD *)(a3 + 8);
  v9 = *(_QWORD *)(a1 + 32);
  WdLogGlobalForLineNumber = 2286;
  LeastSignificantBit = RtlFindLeastSignificantBit(v9);
  if ( LeastSignificantBit < 0 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = 1LL << LeastSignificantBit;
  }
  *(_QWORD *)(a1 + 56) = v11;
  v12 = !g_Feature_IntelligentCarveout;
  *(_QWORD *)(a1 + 88) = 3LL;
  if ( v12 )
  {
    *(_BYTE *)(a1 + 96) = 0;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
  }
  v13 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_WORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_BYTE *)(a1 + 172) = 0;
  return VIDMM_RECYCLE_BLOCK::NotifyMultirangeEvent(v13, 0, a1);
}
