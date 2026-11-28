/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA408
 * Callers:
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA238 (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x18015C2D0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@DCompThumbnailHelpers@@YAJV_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_327481c3689b08b9c9670d24031ec8da_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804DA164 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_@@V_lambda_3274.c)
 *     _lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_ @ 0x1804DA6D0 (_lambda_327481c3689b08b9c9670d24031ec8da_--_lambda_327481c3689b08b9c9670d24031ec8da_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_,_lambda_327481c3689b08b9c9670d24031ec8da_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6)
{
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int Animation; // esi
  __int64 v11; // rdi
  _BYTE v13[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = a6;
  v7 = (__int64 *)lambda_327481c3689b08b9c9670d24031ec8da_::_lambda_327481c3689b08b9c9670d24031ec8da_(v13, a6);
  LOBYTE(v8) = a5;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_f3f9f3e6fb03917b85fbbbb5e3770ea0_,_lambda_327481c3689b08b9c9670d24031ec8da_>(
                v8,
                v7,
                v9,
                &v14);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{32,{flat}}();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v11 = *v6;
  if ( *v6 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Animation;
}
