/*
 * XREFs of ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180511CE4
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DE00 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_1b64f6cb48872ff6337975cb4f9aaf41_@@V-$Nati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180511DA0 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x180512DCC (-Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::_SanitizeAppLogoImage(HWND *this, PCWSTR pszItem, struct tagSIZE a3)
{
  unsigned int v5; // edx
  int AppLogoImageStream; // ebx
  unsigned int v7; // r9d
  struct IStream *v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v9);
  AppLogoImageStream = Mtc_GetAppLogoImageStream(pszItem, v5, v9);
  if ( AppLogoImageStream < 0 )
    PostMessageW(*this, 0x407u, 0LL, 0LL);
  else
    AppLogoImageStream = CTransportControlsManager::_SanitizeImageStream(
                           (CTransportControlsManager *)this,
                           v9[0],
                           a3,
                           v7);
  if ( AppLogoImageStream < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      (__int64)&WPP_823e46da9713810f9a796acc73656cb7_Traceguids,
      AppLogoImageStream);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v9);
  return (unsigned int)AppLogoImageStream;
}
