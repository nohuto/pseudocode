/*
 * XREFs of ?Release@CBrokeredLauncher@@UEAAKXZ @ 0x180025500
 * Callers:
 *     ?Release@CBrokeredLauncher@@W7EAAKXZ @ 0x18014CB90 (-Release@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x18014CBA0 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredLauncher::Release(CBrokeredLauncher *this)
{
  return Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::Release(this);
}
