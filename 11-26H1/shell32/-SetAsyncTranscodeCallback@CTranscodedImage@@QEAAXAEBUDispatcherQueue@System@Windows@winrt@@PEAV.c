/*
 * XREFs of ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z @ 0x180502420
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ @ 0x180221BE4 (-_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503E5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_180503E5C.c)
 */

void __fastcall CTranscodedImage::SetAsyncTranscodeCallback(__int64 *a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v14[7]; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v8 = a1 + 337;
  if ( a1 + 337 != a2 )
  {
    if ( *v8 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(a1 + 337);
    *v8 = *a2;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a1 + 337);
  }
  a1[338] = a3;
  v9 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v14, a4);
  v10 = *v9;
  *v9 = a1[339];
  v11 = a1[340];
  a1[339] = v10;
  v12 = v9[1];
  v9[1] = v11;
  v13 = v14[1];
  a1[340] = v12;
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
