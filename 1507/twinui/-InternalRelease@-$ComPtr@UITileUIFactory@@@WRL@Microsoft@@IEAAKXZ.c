/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileUIFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18012DA00
 * Callers:
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIReusableElementManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012DA50 (-Release@-$RuntimeClass@U-$InterfaceList@UITileUIFactory@@U-$InterfaceList@UIReusableElementMana.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileUIFactory>::InternalRelease(CTileUIFactory **a1)
{
  CTileUIFactory *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CTileUIFactory *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CTileUIFactory *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IReusableElementManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
