/*
 * XREFs of _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours_::_1_::catch$10
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours_::_1_::catch_10(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = *winrt::to_hresult((_DWORD *)(a2 + 80));
  return 0LL;
}
