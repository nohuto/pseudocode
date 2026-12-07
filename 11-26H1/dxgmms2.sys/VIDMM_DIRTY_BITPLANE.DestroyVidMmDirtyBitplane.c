/*
 * XREFs of ?DestroyVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAXPEAV1@@Z
 * Callers:
 *     ?DestroyDirtyBitplane@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DIRTY_BITPLANE@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_DIRTY_BITPLANE::DestroyVidMmDirtyBitplane(struct VIDMM_DIRTY_BITPLANE *a1)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)a1 + 6);
  if ( v1 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 81LL, (__int64)a1, v1, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  operator delete(a1);
}
