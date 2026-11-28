/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFCA0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopWindowMoveManager@@@Z @ 0x1800DFCEC (--4-$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopWi.c)
 *     ??_ECVirtualDesktopComponent@@UEAAPEAXI@Z @ 0x1800FA5E0 (--_ECVirtualDesktopComponent@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x180136AC0 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x1801371C0 (--_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopWindowMoveManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DFDA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopWindowMoveManager@@U-$InterfaceList@VFt.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager>::InternalRelease(
        VirtualDesktopWindowMoveManager **a1)
{
  VirtualDesktopWindowMoveManager *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(VirtualDesktopWindowMoveManager *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopWindowMoveManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopWindowMoveManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
