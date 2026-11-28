/*
 * XREFs of ??1?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BPA@AA@impl@winrt@@QEAA@XZ @ 0x1804FED98
 * Callers:
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180236514 (--1CTranscodedImage@@UEAA@XZ.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$3 @ 0x1805CE494 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$3.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?get@?$weak_ref@UIMediaPlayer@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ @ 0x180223828 (-get@-$weak_ref@UIMediaPlayer@Playback@Media@Windows@winrt@@@winrt@@QEBA@XZ.c)
 *     ?revoke_impl@?$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@?$abi@UIMediaPlayer@Playback@Media@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BPA@AA@impl@winrt@@AEAAXUIMediaPlayer@Playback@Media@Windows@3@@Z @ 0x180503FAC (-revoke_impl@-$event_revoker@UIMediaPlayer@Playback@Media@Windows@winrt@@$MP8type@-_ea_180503FAC.c)
 */

void __fastcall __1__event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BPA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = winrt::weak_ref<winrt::Windows::Media::Playback::IMediaPlayer>::get(a1, &v3);
    _revoke_impl___event_revoker_UIMediaPlayer_Playback_Media_Windows_winrt___MP8type___abi_UIMediaPlayer_Playback_Media_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BPA_AA_impl_winrt__AEAAXUIMediaPlayer_Playback_Media_Windows_3__Z(
      a1,
      v2);
  }
  if ( *a1 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(a1);
}
