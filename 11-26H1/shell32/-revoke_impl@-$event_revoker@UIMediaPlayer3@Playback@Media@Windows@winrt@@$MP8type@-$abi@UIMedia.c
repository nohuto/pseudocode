/*
 * XREFs of ?revoke_impl@?$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUIMediaPlayer3@Playback@Media@Windows@3@@Z @ 0x180216DD8
 * Callers:
 *     ??1?$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x180216E94 (--1-$event_revoker@UIMediaPlayer3@Playback@Media@Windows@winrt@@$MP8type@-$abi@UIMediaPlayer3@Pl.c)
 * Callees:
 *     ??_9type@?$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@winrt@@$BEI@AA @ 0x1804FF564 (--_9type@-$abi@UIMediaPlayer3@Playback@Media@Windows@winrt@@X@impl@winrt@@$BEI@AA.c)
 */

void __fastcall _revoke_impl___event_revoker_UIMediaPlayer3_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer3_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUIMediaPlayer3_Playback_Media_Windows_3__Z(
        __int64 a1,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2)
{
  if ( *(_QWORD *)a2 )
     winrt::impl::abi<winrt::Windows::Media::Playback::IMediaPlayer3,void>::type::`vcall'{72,{flat}}(
      *(_QWORD *)a2,
      *(_QWORD *)(a1 + 8));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a2);
}
