/*
 * XREFs of WPP_SF_q @ 0x1802FFC6C
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x1802FCD70 (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x1802FCFAC (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180300960 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180300C40 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_019cae0209290942815451ddb5a78d90___::DoInvoke @ 0x18030E6B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_019cae0209290942815451ddb5a78d90___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0c271beba109ed0c7a41f71032016369___::DoInvoke @ 0x18030E710 (DirectUI--SimpleTimer--InvokeHelper__lambda_0c271beba109ed0c7a41f71032016369___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::DoInvoke @ 0x18030E7B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_70641c2394a5e038d9eee1f3cbf14263___1_::Invoke @ 0x18030EE40 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_18030EE40.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030F320 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030FCEC (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030FFB8 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
