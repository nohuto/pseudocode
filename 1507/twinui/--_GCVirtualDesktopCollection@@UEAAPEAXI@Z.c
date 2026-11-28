/*
 * XREFs of ??_GCVirtualDesktopCollection@@UEAAPEAXI@Z @ 0x1804ED0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C66DC (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DFEBC (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopCollection *__fastcall CVirtualDesktopCollection::`scalar deleting destructor'(
        CVirtualDesktopCollection *this,
        volatile int *a2)
{
  char v2; // si
  unsigned __int64 i; // rdi
  volatile int *v5; // rdx

  v2 = (char)a2;
  if ( *((_QWORD *)this + 6) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(*((_QWORD *)this + 6) + 8 * i), a2);
    CoTaskMemFree(*((LPVOID *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 5, a2);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease((__int64 *)this + 4, v5);
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
