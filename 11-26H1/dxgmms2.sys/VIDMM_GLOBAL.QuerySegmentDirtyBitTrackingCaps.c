/*
 * XREFs of ?QuerySegmentDirtyBitTrackingCaps@VIDMM_GLOBAL@@QEAAJGIPEAU_DXGK_DIRTY_BIT_TRACKING_SEGMENT_CAPS@@@Z
 * Callers:
 *     VidMmQuerySegmentDirtyBitTrackingCaps
 * Callees:
 *     ?DriverSegmentIdToAdapterSegmentIndex@VIDMM_GLOBAL@@QEBAGII@Z
 */

__int64 __fastcall VIDMM_GLOBAL::QuerySegmentDirtyBitTrackingCaps(
        VIDMM_GLOBAL *this,
        unsigned __int16 a2,
        unsigned int a3,
        struct _DXGK_DIRTY_BIT_TRACKING_SEGMENT_CAPS *a4)
{
  unsigned int v4; // eax
  unsigned int v7; // eax
  unsigned __int16 v8; // ax
  __int64 v9; // r9
  int v10; // eax

  v4 = *((_DWORD *)this + 1738);
  if ( a2 >= v4 )
  {
    WdLogSingleEntry2(3LL, a2, v4);
    WdLogGlobalForLineNumber = 971;
    return 3221225485LL;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * a2) + 148LL);
  if ( a3 >= v7 )
  {
    WdLogSingleEntry2(3LL, a3, v7);
    WdLogGlobalForLineNumber = 981;
    return 3221225485LL;
  }
  v8 = VIDMM_GLOBAL::DriverSegmentIdToAdapterSegmentIndex(this, a2, a3);
  v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 1768) + 8LL * v8) + 504LL);
  *(_DWORD *)a4 = v10;
  return v10 == 0 ? 0xC0000002 : 0;
}
