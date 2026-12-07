/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::catch$20
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::catch_20(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 72) = *winrt::to_hresult((_DWORD *)(a2 + 72));
  return 0LL;
}
