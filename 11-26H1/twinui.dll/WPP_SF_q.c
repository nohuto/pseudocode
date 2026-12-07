/*
 * XREFs of WPP_SF_q
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ
 *     ??1MiracastConnection@@UEAA@XZ
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_019cae0209290942815451ddb5a78d90___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0c271beba109ed0c7a41f71032016369___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::DoInvoke
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
