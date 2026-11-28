/*
 * XREFs of ?GetIids@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18026D770
 * Callers:
 *     ?GetIids@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180151D70 (-GetIids@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@U.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  __int64 v3; // r14
  unsigned int v4; // ebx
  GUID *v7; // rax

  v3 = *(_QWORD *)(a1 + 32);
  v4 = 0;
  if ( v3 )
  {
    return (*(unsigned int (__fastcall **)(_QWORD, _DWORD *, GUID **))(*(_QWORD *)v3 + 24LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3);
  }
  else
  {
    *a3 = 0LL;
    *a2 = 0;
    v7 = (GUID *)CoTaskMemAlloc(0x10uLL);
    if ( v7 )
    {
      *v7 = GUID_ee0ec2a3_32c8_4082_bfef_2c9b5843b8f9;
      *a2 = 1;
      *a3 = v7;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
