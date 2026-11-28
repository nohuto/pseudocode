/*
 * XREFs of ?PlayPauseVideoWallpaper@CWallpaperRenderer@@QEAAXPEBVCTranscodedImage@@_N@Z @ 0x180501D0C
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ @ 0x1805027AC (-UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D2C38 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$VideoWallpaperEmptySurface@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804FE44C (--$VideoWallpaperEmptySurface@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ??$VideoWallpaperInvalidMediaSession@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z @ 0x1804FE4B8 (--$VideoWallpaperInvalidMediaSession@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z.c)
 *     ?AutoPlay@?$consume_Windows_Media_Playback_IMediaPlayer@UIMediaPlayer@Playback@Media@Windows@winrt@@@impl@winrt@@QEBA@_N@Z @ 0x1804FF79C (-AutoPlay@-$consume_Windows_Media_Playback_IMediaPlayer@UIMediaPlayer@Playback@Media@Windows@win.c)
 *     ?Pause@?$consume_Windows_Media_Playback_IMediaPlayer@UIMediaPlayer@Playback@Media@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180501CC8 (-Pause@-$consume_Windows_Media_Playback_IMediaPlayer@UIMediaPlayer@Playback@Media@Windows@winrt@.c)
 *     ?PlaybackSession@?$consume_Windows_Media_Playback_IMediaPlayer3@UMediaPlayer@Playback@Media@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180501E78 (-PlaybackSession@-$consume_Windows_Media_Playback_IMediaPlayer3@UMediaPlayer@Playback@Media@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PlayPauseVideoWallpaper(HWND *this, const struct CTranscodedImage *a2, char a3)
{
  CompositionDevice ***v5; // rsi
  CompositionDevice ***v6; // rbx
  CompositionDevice **v7; // rax
  CompositionDevice *v8; // rcx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  char v15[8]; // [rsp+50h] [rbp-10h] BYREF

  if ( a2 )
  {
    v15[0] = a3;
    if ( *((_BYTE *)a2 + 1564) )
    {
      v5 = (CompositionDevice ***)*((_QWORD *)a2 + 184);
      v6 = (CompositionDevice ***)*((_QWORD *)a2 + 183);
      if ( v6 == v5 )
      {
        if ( this[5] )
        {
          DesktopWallpaperTelemetry::VideoWallpaperEmptySurface<bool &>(v15);
          PostMessageW(this[5], 0x34u, 4uLL, 0LL);
        }
      }
      else
      {
        do
        {
          if ( *v6 )
          {
            if ( WallpaperSurface::IsValid(*v6) )
            {
              v7 = *v6;
              if ( *((_DWORD *)*v6 + 12) == 1 )
              {
                if ( v7[4] )
                {
                  winrt::impl::consume_Windows_Media_Playback_IMediaPlayer3<winrt::Windows::Media::Playback::MediaPlayer>::PlaybackSession(
                    v7 + 4,
                    &v11);
                  if ( v11 )
                  {
                    winrt::impl::consume_Windows_Media_Playback_IMediaPlayer<winrt::Windows::Media::Playback::IMediaPlayer>::AutoPlay((__int64 *)*v6 + 4);
                    if ( a3 )
                    {
                      winrt::impl::consume_Windows_Media_Playback_IMediaPlayer<winrt::Windows::Media::Playback::IMediaPlayer>::Pause((__int64 *)*v6 + 4);
                    }
                    else
                    {
                      v8 = (*v6)[4];
                      v13 = 0;
                      v14 = 0LL;
                      v9 = (*(__int64 (__fastcall **)(CompositionDevice *))(*(_QWORD *)v8 + 360LL))(v8);
                      winrt::check_hresult(&v12, v9, (__int64)&v13);
                    }
                  }
                  else
                  {
                    v10 = -2147467259;
                    DesktopWallpaperTelemetry::VideoWallpaperInvalidMediaSession<long>(&v10);
                  }
                  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
                }
              }
            }
          }
          v6 += 2;
        }
        while ( v6 != v5 );
      }
    }
  }
}
