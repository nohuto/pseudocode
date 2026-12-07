/*
 * XREFs of ?OnWindowDismissed@CAppointmentHostedWindowActivationInfo@@WEI@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?v_InitializeObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@MEAAJPEAVCCachedFileUpdateManager@@@Z
 */

__int64 CAppointmentHostedWindowActivationInfo::OnWindowDismissed()
{
  return StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject();
}
