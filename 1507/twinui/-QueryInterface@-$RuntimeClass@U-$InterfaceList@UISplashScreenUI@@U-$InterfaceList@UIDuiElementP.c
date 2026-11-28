/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F230
 * Callers:
 *     ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180013750 (-ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISplashScreenUI@@U?$InterfaceList@UIDuiElementProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E840 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISplashScreenUI@@U-$InterfaceList@_ea_18015E840.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( InlineIsEqualGUID(v5, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f) )
  {
    *v8 = a1;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  if ( InlineIsEqualGUID(v7, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6) )
  {
    *v8 = a1 + 8;
    goto LABEL_7;
  }
  return (unsigned int)-2147467262;
}
