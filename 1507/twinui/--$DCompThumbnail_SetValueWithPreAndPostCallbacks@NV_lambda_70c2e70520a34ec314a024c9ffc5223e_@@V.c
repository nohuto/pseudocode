/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA350
 * Callers:
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA2CC (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x18015C2D0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D9F64 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42.c)
 *     _lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_ @ 0x1804DA740 (_lambda_6b42048a5e589f2c373d4480f0af7436_--_lambda_6b42048a5e589f2c373d4480f0af7436_.c)
 */

__int64 DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_70c2e70520a34ec314a024c9ffc5223e_,_lambda_6b42048a5e589f2c373d4480f0af7436_>(
        _DWORD a1,
        _DWORD a2,
        _DWORD a3,
        _DWORD a4,
        char a5,
        __int64 *a6,
        ...)
{
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int Animation; // esi
  __int64 v11; // rdi
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+38h] BYREF

  va_start(va, a6);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = a6;
  v7 = (__int64 *)lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_(va, a6);
  LOBYTE(v8) = a5;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_70c2e70520a34ec314a024c9ffc5223e_,_lambda_6b42048a5e589f2c373d4480f0af7436_>(
                v8,
                v7,
                v9,
                &v13);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{32,{flat}}();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v11 = *v6;
  if ( *v6 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Animation;
}
