/*
 * XREFs of ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::SetColors(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  int v1; // eax
  int v2[2]; // [rsp+20h] [rbp-38h] BYREF
  int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::Windows::FileExplorer::Banners::BannerKFM *v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = this;
  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\banners\\bannerkfm.cpp";
  v4[2] = "BannerBackgroundAndTextInit";
  v5 = 194;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x75u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v2);
  v1 = lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()((__int64 *)&v7);
  if ( v1 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v2,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v4);
  }
  if ( *(_QWORD *)v2 )
  {
    *(_DWORD *)(*(_QWORD *)v2 + 16LL) = v3;
  }
}
