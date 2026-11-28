/*
 * XREFs of ?SetPresentationMode@CTileView@@UEAAXW4GRID_PRESENTATION_MODE@@@Z @ 0x18011B0F0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIReusableElementManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DAF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileUIFactory@@U-$InterfaceList@UIReusableElem.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetPresentationMode(__int64 a1, unsigned int a2)
{
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rbx
  void (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v4 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 248);
  v5 = **v4;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
      v4,
      &GUID_b119a681_6b62_4a32_8cd9_6479b92f3e04,
      &v7);
  else
    v5(v4, &GUID_b119a681_6b62_4a32_8cd9_6479b92f3e04, &v7);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
