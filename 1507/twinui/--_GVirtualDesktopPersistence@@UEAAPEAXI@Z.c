/*
 * XREFs of ??_GVirtualDesktopPersistence@@UEAAPEAXI@Z @ 0x1804ECAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3DC (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 */

VirtualDesktopPersistence *__fastcall VirtualDesktopPersistence::`scalar deleting destructor'(
        VirtualDesktopPersistence *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((__int64 *)this + 2, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
