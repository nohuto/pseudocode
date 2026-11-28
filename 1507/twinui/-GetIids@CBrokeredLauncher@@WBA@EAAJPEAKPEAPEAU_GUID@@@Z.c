/*
 * XREFs of ?GetIids@CBrokeredLauncher@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014C540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetIids(__int64 a1)
{
  return Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::GetIids(a1 - 16);
}
