/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(*(volatile signed __int32 ***)(a2 + 224));
  }
}
