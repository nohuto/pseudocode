/*
 * XREFs of ??_ECItemMFUSortDataExtractor@GridGrouping@@UEAAPEAXI@Z @ 0x1802B98E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 */

GridGrouping::CItemMFUSortDataExtractor *__fastcall GridGrouping::CItemMFUSortDataExtractor::`vector deleting destructor'(
        GridGrouping::CItemMFUSortDataExtractor *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 3, a2);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
