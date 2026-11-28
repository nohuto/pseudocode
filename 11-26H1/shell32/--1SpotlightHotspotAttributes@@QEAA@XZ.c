/*
 * XREFs of ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1804FA3B8
 * Callers:
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804FB2A8 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x18050A4D0 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$11 @ 0x1805D8DB7 (_GetSpotlightHotspotAttributes_--_1_--dtor$11.c)
 *     _CDesktopWallpaper::_RefreshCDMSpotlightHotspot_::_1_::dtor$2 @ 0x1805D9655 (_CDesktopWallpaper--_RefreshCDMSpotlightHotspot_--_1_--dtor$2.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1RelatedContentData@@QEAA@XZ @ 0x180068024 (--1RelatedContentData@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall SpotlightHotspotAttributes::~SpotlightHotspotAttributes(void **this)
{
  RelatedContentData *v2; // rdi
  RelatedContentData *v3; // rsi

  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 13);
  v2 = (RelatedContentData *)this[10];
  if ( v2 )
  {
    v3 = (RelatedContentData *)this[11];
    while ( v2 != v3 )
    {
      RelatedContentData::~RelatedContentData(v2);
      v2 = (RelatedContentData *)((char *)v2 + 64);
    }
    std::_Deallocate<16>(
      this[10],
      (const struct std::nothrow_t *)(((_BYTE *)this[12] - (_BYTE *)this[10]) & 0xFFFFFFFFFFFFFFC0uLL));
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
