/*
 * XREFs of ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x1804EE090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C69F0 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C6AFC (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFEBC (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopManager *__fastcall CVirtualDesktopManager::`vector deleting destructor'(
        CVirtualDesktopManager *this,
        volatile int *a2)
{
  char v3; // bl
  volatile int *v4; // rdx
  volatile int *v5; // rdx
  volatile int *v6; // rdx

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 13, a2);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 12, v4);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease((__int64 *)this + 11, v5);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease((__int64 *)this + 10, v6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
