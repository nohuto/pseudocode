/*
 * XREFs of ?InternalRelease@?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18013049C
 * Callers:
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 *     ?Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z @ 0x180130370 (-Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z.c)
 *     ?s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180137E50 (-s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??4?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVCLiveTileDataProviderEventDispatcher@@@Z @ 0x1802B8A14 (--4-$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVCLiveTileData.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::InternalRelease(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v4)(v2);
  }
  return result;
}
