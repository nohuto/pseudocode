/*
 * XREFs of ?AddRef@?$ActivationFactory@UILauncherStatics@System@Windows@@UILauncherStatics3@23@VNil@Details@WRL@Microsoft@@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x18014C440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return CBrokeredLauncher::AddRef((CBrokeredLauncher *)(a1 - 16), a2);
}
