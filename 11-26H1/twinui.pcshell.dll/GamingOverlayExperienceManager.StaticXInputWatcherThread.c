/*
 * XREFs of ?StaticXInputWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIApplicationFrameEventHandler@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIGameBarWindowManager@89Windows@@UIGameBarGameLauncher@89Windows@@UIGameBarProtocolForResultsLauncher@89Windows@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?XInputWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ
 */

__int64 __fastcall GamingOverlayExperienceManager::StaticXInputWatcherThread(
        HANDLE *lpThreadParameter,
        volatile int *a2)
{
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  signed int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = lpThreadParameter;
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef((__int64 *)&v9, a2);
  v3 = retaddr;
  if ( lpThreadParameter )
  {
    v6 = GamingOverlayExperienceManager::XInputWatcherThread(lpThreadParameter);
    v3 = retaddr;
    if ( v6 >= 0 )
    {
      goto LABEL_6;
    }
    v4 = (unsigned int)v6;
    v5 = 5292LL;
  }
  else
  {
    v4 = 2147500035LL;
    v5 = 5288LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v3,
    v5,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)v4);
LABEL_6:
  if ( lpThreadParameter )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,IApplicationFrameEventHandler,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,Windows::Internal::GamingOverlay::IGameBarWindowManager,Windows::Internal::GamingOverlay::IGameBarGameLauncher,Windows::Internal::GamingOverlay::IGameBarProtocolForResultsLauncher,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((__int64)lpThreadParameter);
  }
  return 0LL;
}
