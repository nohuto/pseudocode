/*
 * XREFs of ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x180247D3C
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x180248300 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180248788 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$_InitializeVariable@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@Z @ 0x180243B58 (--$_InitializeVariable@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@AEA.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  float v8; // xmm1_4
  double v9; // xmm0_8
  double v10; // xmm1_8
  __int64 v11; // r8
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  v17 = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
  v8 = *(float *)(a2 + 4);
  v9 = *(float *)a2;
  v16 = a3;
  *(double *)v18 = v9;
  LODWORD(v9) = *(_DWORD *)(a2 + 8);
  *(double *)&v18[1] = v8;
  v10 = *(float *)(a2 + 12);
  *(double *)&v18[2] = *(float *)&v9;
  *(double *)&v18[3] = v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
  v12 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>(
          a1,
          (__int64)v18,
          v11,
          &v15,
          v14,
          &v16);
  if ( v12 >= 0 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
    v12 = 0;
    *a4 = v15;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
  return (unsigned int)v12;
}
