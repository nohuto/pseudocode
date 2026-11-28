/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration_::_1_::dtor$0 @ 0x1803C9B04
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x180332484 (--1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(*(volatile signed __int32 ***)(a2 + 256));
  }
}
