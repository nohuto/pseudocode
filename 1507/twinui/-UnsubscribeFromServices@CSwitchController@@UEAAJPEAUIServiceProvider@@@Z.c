/*
 * XREFs of ?UnsubscribeFromServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180136D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSwitchController::UnsubscribeFromServices(CSwitchController *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  return 0LL;
}
