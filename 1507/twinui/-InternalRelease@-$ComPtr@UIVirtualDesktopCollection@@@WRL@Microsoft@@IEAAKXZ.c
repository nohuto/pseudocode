/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C6AFC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x180136AC0 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z @ 0x180136E20 (--_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z.c)
 *     ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x180136EA0 (--_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x1804ED710 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x1804EE090 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataQueue@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C6B50 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataQueue@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataQueue,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataQueue,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
