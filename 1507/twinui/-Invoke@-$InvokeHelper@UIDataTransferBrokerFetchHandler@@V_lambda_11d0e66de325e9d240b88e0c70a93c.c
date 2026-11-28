/*
 * XREFs of ?Invoke@?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_11d0e66de325e9d240b88e0c70a93c9a_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x1805A63E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_11d0e66de325e9d240b88e0c70a93c9a_,0>::Invoke(
        __int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 16), 0x401u, 0LL, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Stop);
  return 0LL;
}
