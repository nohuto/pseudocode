/*
 * XREFs of ?TrimAllocation@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callers:
 *     ?TrimOfferList@VIDMM_SEGMENT@@QEAAJPEAU_LIST_ENTRY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callees:
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?QueryContiguousBlockSize@VIDMM_LINEAR_POOL@@QEAAXPEAXPEA_K1@Z
 *     ?VerifyCommitLimit@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_PARTITION_ADAPTER_INFO@@_K@Z
 *     ?VerifyCommitLimit@VIDMM_SEGMENT@@IEAAJPEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@_K@Z
 */

__int64 __fastcall VIDMM_SEGMENT::TrimAllocation(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  struct VIDMM_GLOBAL_ALLOC *v5; // rdi
  unsigned __int64 v10; // rsi
  bool v11; // di
  unsigned __int64 v12; // r9
  int v14; // eax
  unsigned int v15; // ecx
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  v16 = 0LL;
  v17 = 0LL;
  v10 = 0LL;
  VIDMM_GLOBAL::MarkGlobalAllocation(*(VIDMM_GLOBAL **)(a1 + 8), v5);
  *((_DWORD *)v5 + 6) |= 0x8000000u;
  v11 = g_Feature_IntelligentCarveout;
  if ( !g_Feature_IntelligentCarveout || *(_DWORD *)(a1 + 108) != 3 )
  {
    VIDMM_LINEAR_POOL::QueryContiguousBlockSize(
      *(VIDMM_LINEAR_POOL **)(a1 + 256),
      *(unsigned __int64 **)(a2 + 152),
      &v16,
      &v17);
    if ( a5 && v17 % a5 )
    {
      v12 = a5 - v17 % a5;
      if ( v16 < v12 )
      {
        return 3221225473LL;
      }
      v10 = v16 - v12;
    }
    else
    {
      v10 = v16;
    }
  }
  if ( (a3 & 4) != 0 )
  {
    return 3221225473LL;
  }
  if ( v11 )
  {
    if ( ((a3 & 1) == 0 || v10 < a4)
      && ((a3 & 2) == 0 || (int)VIDMM_SEGMENT::VerifyCommitLimit((VIDMM_SEGMENT *)a1, 0LL, a4) < 0) )
    {
      return 3221225473LL;
    }
    return 0LL;
  }
  if ( (a3 & 1) != 0 && v10 >= a4 )
  {
    return 0LL;
  }
  if ( (a3 & 2) == 0 )
  {
    return 3221225473LL;
  }
  v14 = VIDMM_SEGMENT::VerifyCommitLimit((VIDMM_SEGMENT *)a1, 0LL, a4);
  v15 = -1073741823;
  if ( v14 >= 0 )
  {
    return 0;
  }
  return v15;
}
