/*
 * XREFs of ?SetSite@CImmersiveSystemTile@@UEAAJPEAUIUnknown@@@Z @ 0x180306D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z @ 0x180242A70 (--4-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z.c)
 */

__int64 __fastcall CImmersiveSystemTile::SetSite(CHostExperienceManager **this, struct IUnknown *a2)
{
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IUnknown>::operator=(this + 1, (CHostExperienceManager *)a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_ImmersiveLauncher,
         &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
         &ppvOut) >= 0 )
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=(
      (CImmersiveLauncherWrapper **)this[4] + 30,
      (CImmersiveLauncherWrapper *)ppvOut);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  return 0LL;
}
