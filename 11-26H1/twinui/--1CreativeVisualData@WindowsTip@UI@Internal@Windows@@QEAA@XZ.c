/*
 * XREFs of ??1CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x180325524
 * Callers:
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x180325454 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData_::_1_::dtor$1 @ 0x1803C800C (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadataAndVisu_ea_1803C800C.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CreativeVisualData::~CreativeVisualData(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 19);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 18);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 17);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 16);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 15);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 11);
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
