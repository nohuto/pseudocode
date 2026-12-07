/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$11
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1RelatedContentData@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(volatile signed __int32 **this)
{
  char **v2; // rdi
  char **v3; // rsi

  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 13);
  v2 = (char **)this[10];
  if ( v2 )
  {
    v3 = (char **)this[11];
    while ( v2 != v3 )
    {
      RelatedContentData::~RelatedContentData(v2);
      v2 += 8;
    }
    std::_Deallocate<16>(
      this[10],
      (const struct std::nothrow_t *)(((char *)this[12] - (char *)this[10]) & 0xFFFFFFFFFFFFFFC0uLL));
    this[10] = 0LL;
    this[11] = 0LL;
    this[12] = 0LL;
  }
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
