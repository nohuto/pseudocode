/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884
 * Callers:
 *     _lambda_aaed1f22cbf070bbfe310c4c7db79065_::operator() @ 0x18000C1A0 (_lambda_aaed1f22cbf070bbfe310c4c7db79065_--operator().c)
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x1800163C0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180016BC0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18005A748 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A5410 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x180149AC0 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     _lambda_8062a2d967eb7801645a5aa3bf752222_::operator() @ 0x1801CCB80 (_lambda_8062a2d967eb7801645a5aa3bf752222_--operator().c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x18024B7C0 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x18027A3B0 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 *     _lambda_11317e86d1fe8839e8d2a91e8155596b_::operator() @ 0x18037CBF8 (_lambda_11317e86d1fe8839e8d2a91e8155596b_--operator().c)
 *     _lambda_6733a7b983502a298881ac1a1bff514b_::operator() @ 0x1804501D8 (_lambda_6733a7b983502a298881ac1a1bff514b_--operator().c)
 *     _lambda_c25621d76c5225f9c15971e0121f2ff6_::operator() @ 0x180450254 (_lambda_c25621d76c5225f9c15971e0121f2ff6_--operator().c)
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_a70a586c88e5654f038e45c64c98434c_@@@TaskScheduler@shell@@UEAAJXZ @ 0x180463250 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_a70a586c88e5654f038e45c64c98434c_@@@TaskSchedul.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18047D200 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18047D740 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18047ED88 (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18047F500 (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     _lambda_a079e5e3530445888fc187adfabd63cb_::operator() @ 0x18048655C (_lambda_a079e5e3530445888fc187adfabd63cb_--operator().c)
 *     ?_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z @ 0x180510138 (-_BindAlbumArt_LockScreen@CTransportControlsManager@@AEAAJPEAUINamedPropertyStore@@@Z.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180511DA0 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800618CC (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(_QWORD *Parameter, unsigned int a2)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  CBaseRPCTimeout::Arm(Parameter, a2);
  return (CRPCTimeout *)Parameter;
}
