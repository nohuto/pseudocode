/*
 * XREFs of _ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1801639DD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((void *)(a2 + 64));
}
