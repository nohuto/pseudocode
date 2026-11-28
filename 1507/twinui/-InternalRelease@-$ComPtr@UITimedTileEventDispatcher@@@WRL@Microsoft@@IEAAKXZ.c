/*
 * XREFs of ?InternalRelease@?$ComPtr@UITimedTileEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801328AC
 * Callers:
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z @ 0x180117780 (-SetOptions@CTileController@@UEAAJW4GRID_OPTIONS@@@Z.c)
 *     ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860 (-Shutdown@CTileController@@UEAAXXZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ??1CAccentBackground@@UEAA@XZ @ 0x180298424 (--1CAccentBackground@@UEAA@XZ.c)
 *     ?SetTimedTileEventDispatcher@CAccentBackground@@QEAAXPEAUITimedTileEventDispatcher@@@Z @ 0x1802998FC (-SetTimedTileEventDispatcher@CAccentBackground@@QEAAXPEAUITimedTileEventDispatcher@@@Z.c)
 *     ?GetTimedTileEventDispatcher@CTileController@@UEAAJPEAPEAUITimedTileEventDispatcher@@@Z @ 0x18058D110 (-GetTimedTileEventDispatcher@CTileController@@UEAAJPEAPEAUITimedTileEventDispatcher@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITimedTileEventDispatcher@@U?$InterfaceList@UITimedTileEventDispatcherProcessing@@U?$InterfaceList@UITimedTileEventDispatcherTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180132900 (-Release@-$RuntimeClass@U-$InterfaceList@UITimedTileEventDispatcher@@U-$InterfaceList@UITimedTil.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITimedTileEventDispatcher>::InternalRelease(CTimedTileEventDispatcher **a1)
{
  CTimedTileEventDispatcher *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CTimedTileEventDispatcher *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CTimedTileEventDispatcher *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcher,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherProcessing,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcher,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherProcessing,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherTest,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
