/*
 * XREFs of ??_GCApplicationTileItemDataFactory@@UEAAPEAXI@Z @ 0x1802B1A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CApplicationTileItemDataFactory *__fastcall CApplicationTileItemDataFactory::`scalar deleting destructor'(
        CApplicationTileItemDataFactory *this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((__int64 *)this + 3, a2);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
