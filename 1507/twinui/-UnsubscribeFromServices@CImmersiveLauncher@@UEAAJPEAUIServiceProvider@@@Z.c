/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180111D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?_Reset@CImmersiveLauncher@@AEAAXXZ @ 0x18028A974 (-_Reset@CImmersiveLauncher@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::UnsubscribeFromServices(CImmersiveLauncher *this, struct IServiceProvider *a2)
{
  unsigned int v3; // edi

  ++*((_DWORD *)this + 10);
  if ( *((_DWORD *)this + 50) == 4 )
  {
    v3 = 0;
    CImmersiveLauncher::_Reset((CImmersiveLauncher *)((char *)this - 72));
  }
  else
  {
    v3 = -2147023728;
    if ( IsStartMenuEnabled() )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 28);
  }
  --*((_DWORD *)this + 10);
  return v3;
}
