/*
 * XREFs of ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x1801F8C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CBackstackApp *__fastcall CBackstackApp::`vector deleting destructor'(CBackstackApp *this, char a2)
{
  *(_QWORD *)this = &CBackstackApp::`vftable';
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
