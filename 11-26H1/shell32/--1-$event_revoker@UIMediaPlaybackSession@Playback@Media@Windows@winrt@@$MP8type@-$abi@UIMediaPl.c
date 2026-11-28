/*
 * XREFs of ??1?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ @ 0x180216F40
 * Callers:
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180236514 (--1CTranscodedImage@@UEAA@XZ.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$5 @ 0x1805CE4C6 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$5.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?revoke_impl@?$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@AEAAXUIMediaPlaybackSession@Playback@Media@Windows@3@@Z @ 0x180216D3C (-revoke_impl@-$event_revoker@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@$MP8type@-$abi.c)
 *     ?get@?$weak_ref@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180216ED4 (-get@-$weak_ref@UIMediaPlaybackSession@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ.c)
 */

void __fastcall __1__event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)winrt::weak_ref<winrt::Windows::Media::Playback::IMediaPlaybackSession>::get(
                                                                         a1,
                                                                         &v3);
    _revoke_impl___event_revoker_UIMediaPlaybackSession_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlaybackSession_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__AEAAXUIMediaPlaybackSession_Playback_Media_Windows_3__Z(
      (__int64)a1,
      v2);
  }
  if ( *a1 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(a1);
}
