/*
 * XREFs of ?SetSite@CImmersiveLauncherSearchMediator@@UEAAJPEAUIUnknown@@@Z @ 0x18027CE10
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Initialize@CImmersiveLauncherSearchMediator@@AEAAJXZ @ 0x18027CF10 (-_Initialize@CImmersiveLauncherSearchMediator@@AEAAJXZ.c)
 *     ?_Shutdown@CImmersiveLauncherSearchMediator@@AEAAXXZ @ 0x18027D040 (-_Shutdown@CImmersiveLauncherSearchMediator@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::SetSite(CHostExperienceManager **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  CImmersiveLauncherSearchMediator *v5; // rcx

  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 1, (CHostExperienceManager *)a2);
  v4 = 0;
  v5 = (CImmersiveLauncherSearchMediator *)(this - 2);
  if ( a2 )
    return (unsigned int)CImmersiveLauncherSearchMediator::_Initialize(v5);
  else
    CImmersiveLauncherSearchMediator::_Shutdown(v5);
  return v4;
}
