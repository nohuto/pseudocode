/*
 * XREFs of ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803323FC
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x1803316A0 (--$_Destroy_range@V-$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Wind.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x18034859C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep_::_1_::dtor$0 @ 0x1803C9A4D (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDat_ea_1803C9A4D.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::dtor$0 @ 0x1803C9A7D (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObje.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration_::_1_::dtor$1 @ 0x1803C9B34 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataFor_ea_1803C9B34.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::dtor$12 @ 0x1803C9B76 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataFor_ea_1803C9B76.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
