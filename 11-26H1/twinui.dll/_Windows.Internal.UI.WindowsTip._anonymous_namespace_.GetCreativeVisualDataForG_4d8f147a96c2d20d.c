/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(*(volatile signed __int32 ***)(a2 + 368));
  }
}
