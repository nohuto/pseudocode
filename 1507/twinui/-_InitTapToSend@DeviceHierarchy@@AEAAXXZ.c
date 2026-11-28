/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6C3C
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1805A7030 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_11d0e66de325e9d240b88e0c70a93c9a_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_11d0e66de325e9d240b88e0c70a93c9a_@@@Z @ 0x1805A5CF8 (--$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_11d0e66de325e9d240b88e0c70a93c9a_@@@WRL@M.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Start);
  if ( *((int *)this + 62) < 0
    || (Microsoft::WRL::Callback<IDataTransferBrokerFetchHandler,_lambda_11d0e66de325e9d240b88e0c70a93c9a_>(
          &v4,
          *((_QWORD *)this + 55)),
        (v2 = v4) == 0)
    || (v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 176LL))(*((_QWORD *)this + 26), v4),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2),
        v3 < 0) )
  {
    *(_WORD *)((char *)this + 433) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Stop);
  }
}
