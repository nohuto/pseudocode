/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2F20
 * Callers:
 *     ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2CF8 (--$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x18015C2D0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D2A58 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f.c)
 *     _lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_ @ 0x1804DA740 (_lambda_6b42048a5e589f2c373d4480f0af7436_--_lambda_6b42048a5e589f2c373d4480f0af7436_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 *v7; // rbx
  __int64 *v8; // rax
  int Animation; // esi
  __int64 v10; // rdi
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0LL;
  v12 = *a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = a6;
  v8 = (__int64 *)lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_(&a5, a6);
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
                (__int64)&v12,
                v8,
                a7,
                &v13);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{32,{flat}}();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v10 = *v7;
  if ( *v7 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Animation;
}
