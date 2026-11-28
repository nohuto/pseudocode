/*
 * XREFs of ?SetTilePropertyCache@CLiveTileDataProvider@@UEAAJPEAUIUnknown@@@Z @ 0x180112F00
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UILauncherTilePropertyCache@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130A00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UILauncherTilePropertyCache@@VNil@Details@WRL@Mi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::SetTilePropertyCache(CLiveTileDataProvider *this, struct IUnknown *a2)
{
  char *v2; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi

  v2 = (char *)this + 88;
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((char *)this + 88);
  QueryInterface = a2->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherTilePropertyCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILauncherTilePropertyCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             a2,
             &GUID_de492c35_6e5b_40dd_b3d8_024de6368d60,
             v2);
  else
    return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
             a2,
             &GUID_de492c35_6e5b_40dd_b3d8_024de6368d60,
             v2);
}
