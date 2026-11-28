/*
 * XREFs of ?revoke_impl@?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@AEAAXUIMediaPlaybackSession@Playback@Media@Windows@3@@Z @ 0x180216D3C
 * Callers:
 *     ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ @ 0x180216F40 (--1-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPl.c)
 * Callees:
 *     ??_9type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@winrt@@$BDI@AA @ 0x1804FF550 (--_9type@-$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@winrt@@$BDI@AA.c)
 */

void __fastcall _revoke_impl___event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__AEAAXUIMediaPlaybackSession_Playback_Media_Windows_3__Z(
        __int64 a1,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2)
{
  if ( *(_QWORD *)a2 )
     winrt::impl::abi<winrt::Windows::Media::Playback::IMediaPlaybackSession,void>::type::`vcall'{56,{flat}}(
      *(_QWORD *)a2,
      *(_QWORD *)(a1 + 8));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a2);
}
