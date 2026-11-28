/*
 * XREFs of ??_ECConnectedIdentityCallback@@UEAAPEAXI@Z @ 0x180306950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CConnectedIdentityCallback *__fastcall CConnectedIdentityCallback::`vector deleting destructor'(
        CConnectedIdentityCallback *this,
        char a2)
{
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 5) = 0;
  *(_QWORD *)this = &CConnectedIdentityCallback::`vftable';
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
