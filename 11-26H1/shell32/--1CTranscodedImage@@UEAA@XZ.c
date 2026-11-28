/*
 * XREFs of ??1CTranscodedImage@@UEAA@XZ @ 0x180236514
 * Callers:
 *     ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ @ 0x1802364E4 (--1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1804FF760 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x180504098 (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 *     _CMultimonWallpaperState::CMultimonWallpaperEntry::CMultimonWallpaperEntry_::_1_::dtor$0 @ 0x1805CE3FF (_CMultimonWallpaperState--CMultimonWallpaperEntry--CMultimonWallpaperEntry_--_1_--dtor$0.c)
 *     _CTranscodedImage::s_RefreshRemoteWallpaperCacheWorker_::_1_::dtor$0 @ 0x1805D90CB (_CTranscodedImage--s_RefreshRemoteWallpaperCacheWorker_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x1801B7480 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1?$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x180216E94 (--1-$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer3@Pl.c)
 *     ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ @ 0x180216F40 (--1-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPl.c)
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x180221BB8 (--1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ.c)
 *     ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BNA@AA@impl@winrt@@QEAA@XZ @ 0x180231B1C (--1-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer@Play.c)
 *     ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BPA@AA@impl@winrt@@QEAA@XZ @ 0x1804FED98 (--1-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMed_ea_1804FED98.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTranscodedImage::~CTranscodedImage(CTranscodedImage *this)
{
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((CTranscodedImage *)((char *)this + 2696));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 270);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *((_QWORD *)this + 198);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v3, *((_QWORD *)this + 199));
    std::_Deallocate<16>(
      *((_QWORD **)this + 198),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 200) - *((_QWORD *)this + 198)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 198) = 0LL;
    *((_QWORD *)this + 199) = 0LL;
    *((_QWORD *)this + 200) = 0LL;
  }
  __1__event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ((__int64 *)this + 193);
  __1__event_revoker_UIMediaPlayer3_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer3_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((__int64 *)this + 191);
  __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BPA_AA_impl_winrt__QEAA_XZ((char *)this + 1512);
  __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BNA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 187);
  v4 = *((_QWORD *)this + 183);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v4, *((_QWORD *)this + 184));
    std::_Deallocate<16>(
      *((_QWORD **)this + 183),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 185) - *((_QWORD *)this + 183)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 183) = 0LL;
    *((_QWORD *)this + 184) = 0LL;
    *((_QWORD *)this + 185) = 0LL;
  }
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
