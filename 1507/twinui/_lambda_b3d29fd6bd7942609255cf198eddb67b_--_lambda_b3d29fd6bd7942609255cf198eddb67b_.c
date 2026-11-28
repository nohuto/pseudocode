/*
 * XREFs of _lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_ @ 0x1800A1D7C
 * Callers:
 *     ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18008DF7C (-_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180246910 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd7942609255cf198eddb67b_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_0c95976b3402b40df7e2735fdd592d9d_@@AEBV_lambda_b3d29fd6bd7942609255cf198eddb67b_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1803AA9F8 (--0-$CAnimationCallbackHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd79.c)
 *     ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803AABB0 (-AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@Item.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
