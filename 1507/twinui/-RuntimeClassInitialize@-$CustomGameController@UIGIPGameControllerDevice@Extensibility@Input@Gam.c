/*
 * XREFs of ?RuntimeClassInitialize@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@QEAAJPEAUIInspectable@@PEAPEAUICustomGameController@2345@@Z @ 0x18026E538
 * Callers:
 *     ??$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVGIPNavigationController@@$$QEAPEAX$$QEAPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CD64 (--$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRef@CPersistContact2@@UEAAKXZ @ 0x18026D8E0 (-AddRef@CPersistContact2@@UEAAKXZ.c)
 */

__int64 __fastcall Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassInitialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64),
        _QWORD *a3)
{
  int v6; // ebx

  *a3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  v6 = (**a2)(a2, &GUID_dbcf1e19_1af5_45a8_bf02_a0ee50c823fc, a1 + 24);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
    if ( v6 >= 0 )
    {
      CPersistContact2::AddRef(*(CPersistContact2 **)(a1 + 48));
      *a3 = a1 + 40;
    }
  }
  return (unsigned int)v6;
}
