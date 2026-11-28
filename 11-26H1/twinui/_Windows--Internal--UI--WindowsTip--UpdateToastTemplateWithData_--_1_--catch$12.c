/*
 * XREFs of _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::catch$12 @ 0x1803C9681
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x180208364 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *winrt::to_hresult((_DWORD *)(a2 + 48));
  return 0LL;
}
