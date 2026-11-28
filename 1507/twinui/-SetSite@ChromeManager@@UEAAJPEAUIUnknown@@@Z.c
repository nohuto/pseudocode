/*
 * XREFs of ?SetSite@ChromeManager@@UEAAJPEAUIUnknown@@@Z @ 0x1800F2BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall ChromeManager::SetSite(ChromeManager *this, struct IUnknown *a2)
{
  CHostExperienceManager **v2; // r14
  bool v5; // bp

  v2 = (CHostExperienceManager **)((char *)this + 8);
  v5 = !*((_QWORD *)this + 1) && a2;
  if ( *v2 && !a2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
    IUnknown_SetSite(*((IUnknown **)this + 5), 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (CHostExperienceManager *)a2);
  if ( v5 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 4), a2);
    IUnknown_SetSite(*((IUnknown **)this + 5), a2);
  }
  return 0LL;
}
