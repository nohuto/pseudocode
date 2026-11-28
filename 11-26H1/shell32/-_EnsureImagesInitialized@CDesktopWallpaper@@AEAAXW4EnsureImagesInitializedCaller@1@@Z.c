/*
 * XREFs of ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x18024224C
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1801B3210 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801BE240 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C99B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x180505B60 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180505C40 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z @ 0x180507ED0 (-PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z.c)
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x180508880 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004C4C0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@QEAA_NXZ @ 0x180216760 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_Reentranc.c)
 *     wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___ @ 0x18023F184 (wil--init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803275C4 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x180509C2C (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18050B9C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_18050B9C8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopWallpaper::_EnsureImagesInitialized(__int64 a1, int a2)
{
  int v4; // ebx
  DWORD CurrentThreadId; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  const char *v8; // r9
  HRESULT v9; // eax
  signed int Error; // eax
  int inited; // eax
  __int64 v12; // [rsp+0h] [rbp-68h] BYREF
  LPDWORD lpdwindex; // [rsp+20h] [rbp-48h]
  _BYTE v14[8]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-30h] BYREF
  char v16; // [rsp+40h] [rbp-28h]
  DWORD dwindex; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::GetImpl'::`2'::impl) )
  {
    if ( *(_DWORD *)(a1 + 736) == 2 )
    {
      DesktopPersonalizationTelemetry::TraceLoggingInfo(
        "CDesktopWallpaper::_EnsureImagesInitialized fast path. Caller: %d",
        a2);
    }
    else
    {
      v4 = *(_DWORD *)(a1 + 740);
      if ( v4 == GetCurrentThreadId() )
      {
        CurrentThreadId = GetCurrentThreadId();
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "CDesktopWallpaper::_EnsureImagesInitialized re-entrant call on thread 0x%08x, returning early to avoid self-de"
          "adlock. Caller: %d",
          CurrentThreadId,
          a2);
      }
      else if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 736), 1, 0) )
      {
        pHandles = *(HANDLE *)(a1 + 744);
        while ( *(_DWORD *)(a1 + 736) != 2 )
        {
          dwindex = 0;
          v9 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x18A,
              (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)(unsigned int)v9);
            if ( WaitForSingleObject(pHandles, 0xFFFFFFFF) == -1 )
            {
              Error = ResultFromKnownLastError();
              if ( Error < 0 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0x192,
                  (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                  (const char *)(unsigned int)Error,
                  (int)lpdwindex);
            }
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 740) = GetCurrentThreadId();
        pHandles = (HANDLE)a1;
        v16 = 1;
        try
        {
          CWallpaperRenderer::InitializeImages((CWallpaperRenderer *)(a1 + 88), 0);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(retaddr, &v12, v7, v8);
        }
        *(_DWORD *)(a1 + 736) = 2;
        wil::details::SetEvent(*(wil::details **)(a1 + 744), v6);
        *(_DWORD *)(a1 + 740) = 0;
      }
    }
  }
  else
  {
    v14[0] = 0;
    inited = wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___((LPINIT_ONCE)(a1 + 728), a1, v14);
    if ( inited < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x38A,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)inited,
        (int)lpdwindex);
  }
}
