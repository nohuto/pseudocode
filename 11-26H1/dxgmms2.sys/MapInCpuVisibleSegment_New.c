/*
 * XREFs of MapInCpuVisibleSegment_New
 * Callers:
 *     MapInCpuVisibleSegment
 * Callees:
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 */

__int64 __fastcall MapInCpuVisibleSegment_New(__int64 a1, __int64 **a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdx
  __int64 v4; // r10
  int v6; // eax
  unsigned int v7; // edi

  v2 = **a2;
  if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v2) )
  {
    return 0LL;
  }
  v6 = VidMmRotateLegacyAllocation(v4, v3, 1u, 0LL, 0LL, 0LL, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(3LL, v6);
    WdLogGlobalForLineNumber = 4525;
  }
  else
  {
    if ( g_Feature_IntelligentCarveout )
    {
      ++*(_DWORD *)(v2 + 40);
    }
    else
    {
      *(_BYTE *)(v2 + 36) |= 1u;
    }
    *(_BYTE *)(v2 + 47) = 1;
  }
  return v7;
}
