/*
 * XREFs of ??$As@UIImmersiveRawInputMouseNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputMouseNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180009EE8
 * Callers:
 *     _lambda_e2f088705e4a0b9dab447345d922a3e1_::operator() @ 0x180009DE4 (_lambda_e2f088705e4a0b9dab447345d922a3e1_--operator().c)
 *     _lambda_0b9404a74d0d4f76054221ebfc0dfd45_::operator() @ 0x18000A928 (_lambda_0b9404a74d0d4f76054221ebfc0dfd45_--operator().c)
 *     _lambda_44c10c67b4f05711654bcd93d758255f_::operator() @ 0x18000A9E8 (_lambda_44c10c67b4f05711654bcd93d758255f_--operator().c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045580 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiIn.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputMouseNotification>(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rsi

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = **(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             *a1,
             &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309,
             a2);
  else
    return v5(*a1, &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309, a2);
}
