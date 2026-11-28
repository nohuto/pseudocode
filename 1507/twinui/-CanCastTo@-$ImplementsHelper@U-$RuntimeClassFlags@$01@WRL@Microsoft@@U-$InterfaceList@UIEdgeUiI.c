/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005CCE8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045580 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiIn.c)
 *     ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x1800C1610 (-_InitializeComponent@CEdgeUiManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != -1480167966
    || a2[1] != *(_DWORD *)&GUID_a7c66de2_2c8c_480d_9430_81ef0a698563.Data2
    || a2[2] != *(_DWORD *)GUID_a7c66de2_2c8c_480d_9430_81ef0a698563.Data4
    || a2[3] != *(_DWORD *)&GUID_a7c66de2_2c8c_480d_9430_81ef0a698563.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 290
      || a2[1] != *(_DWORD *)&GUID_00000122_0000_0000_c000_000000000046.Data2
      || a2[2] != *(_DWORD *)GUID_00000122_0000_0000_c000_000000000046.Data4
      || a2[3] != *(_DWORD *)&GUID_00000122_0000_0000_c000_000000000046.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -464678231
        || a2[1] != *(_DWORD *)&GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data2
        || a2[2] != *(_DWORD *)GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4
        || a2[3] != *(_DWORD *)&GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4[4] )
      {
        a1 += 8LL;
        if ( *a2 != -1717070075
          || a2[1] != *(_DWORD *)&GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data2
          || a2[2] != *(_DWORD *)GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data4
          || a2[3] != *(_DWORD *)&GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data4[4] )
        {
          return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(a1 + 8);
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
