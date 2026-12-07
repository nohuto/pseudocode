/*
 * XREFs of ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::_PropagateAsyncTranscodeCallback(CWallpaperRenderer *this)
{
  int **v2; // rax
  int v3; // esi
  int i; // ebx
  __int64 *ImageAt; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>((void (__fastcall *)(__int64, __int64 *))&v6);
  if ( v6 )
  {
    v2 = (int **)*((_QWORD *)this + 2);
    if ( v2 )
    {
      if ( *v2 )
      {
        v3 = **v2;
        if ( v3 > 0 )
        {
          for ( i = 0; i < v3; ++i )
          {
            ImageAt = (__int64 *)CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), i);
            if ( ImageAt )
            {
              CTranscodedImage::SetAsyncTranscodeCallback(ImageAt, &v6, (__int64)this, (_QWORD *)this + 22);
            }
          }
        }
      }
    }
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}
