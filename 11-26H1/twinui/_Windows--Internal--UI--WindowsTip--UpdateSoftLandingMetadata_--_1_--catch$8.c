/*
 * XREFs of _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::catch$8 @ 0x1803C95FF
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x180208364 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::catch_8(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 168) = *winrt::to_hresult((_DWORD *)(a2 + 168));
  return 0LL;
}
