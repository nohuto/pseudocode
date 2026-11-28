/*
 * XREFs of ??_ECVirtualDesktopApplicationViewEventListener@@UEAAPEAXI@Z @ 0x1801371C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057840 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewChangeListener@@U-$InterfaceList@VFtmB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFCA0 (-InternalRelease@-$ComPtr@UIVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFEBC (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopSwitchAnimator@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFF6C (-InternalRelease@-$ComPtr@UIVirtualDesktopSwitchAnimator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopApplicationViewEventListener *__fastcall CVirtualDesktopApplicationViewEventListener::`vector deleting destructor'(
        CVirtualDesktopApplicationViewEventListener *this,
        volatile int *a2)
{
  char v3; // bl
  volatile int *v4; // rdx

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 9, a2);
  Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager>::InternalRelease((VirtualDesktopWindowMoveManager **)this + 8);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease((__int64 *)this + 7, v4);
  Microsoft::WRL::ComPtr<IVirtualDesktopSwitchAnimator>::InternalRelease((VirtualDesktopSwitchAnimator **)this + 6);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
