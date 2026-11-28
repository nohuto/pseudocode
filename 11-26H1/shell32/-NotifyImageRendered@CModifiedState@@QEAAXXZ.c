/*
 * XREFs of ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x18001D678
 * Callers:
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x1800FA540 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D734 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1801F16F8 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180226A58 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CModifiedState::NotifyImageRendered(CModifiedState *this)
{
  PSID v2; // rbx
  int CurrentUserSid; // eax
  DWORD LengthSid; // eax
  PSID pSid[3]; // [rsp+30h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl);
  v2 = 0LL;
  pSid[0] = 0LL;
  if ( *((_BYTE *)this + 56) )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      pSid,
      0LL);
    CurrentUserSid = GetCurrentUserSid(pSid);
    v2 = pSid[0];
    if ( CurrentUserSid >= 0 )
    {
      if ( IsValidSid(pSid[0]) )
      {
        LengthSid = GetLengthSid(v2);
        RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_RENDERED, 0LL, v2, LengthSid, 0LL);
        *((_BYTE *)this + 56) = 0;
      }
    }
  }
  if ( v2 )
    LocalFree(v2);
}
