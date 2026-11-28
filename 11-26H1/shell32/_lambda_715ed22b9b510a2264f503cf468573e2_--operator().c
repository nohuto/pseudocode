/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x1803967A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___::Run @ 0x1803973B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_715ed22b9b510a2264f503cf468573e2___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C97B4 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C9874 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ?StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18021BCB4 (-StartActivity@LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18027A5D4 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ??1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x18027A63C (--1LaunchSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804FCCA4 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804FCD04 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804FCD64 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const unsigned __int16 **v5; // rdi
  int v6; // edx
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"LaunchSpotlightHotspotActivity");
  *(_QWORD *)v9 = &DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v9,
    *(const unsigned __int16 **)a1);
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight enabled");
  if ( !*(_BYTE *)(a1 + 100) )
  {
    v5 = (const unsigned __int16 **)(a1 + 64);
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)(a1 + 64)) )
    {
      v6 = *(_DWORD *)(a1 + 96);
      if ( v6 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo("interaction > 0 => ReportInteraction %d", v6);
        v7 = *(_DWORD *)(a1 + 96);
        if ( v7 == 3 )
        {
          v2 = SpotlightHotspotHandler_Like();
          v3 = v2;
          if ( v2 < 0 )
          {
            v4 = 92LL;
            goto LABEL_7;
          }
        }
        else if ( v7 == 4 )
        {
          v2 = SpotlightHotspotHandler_Dislike();
          v3 = v2;
          if ( v2 < 0 )
          {
            v4 = 96LL;
            goto LABEL_7;
          }
        }
      }
    }
    else
    {
      DesktopWallpaperTelemetry::TraceLoggingInfo(
        "LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight Action=%ws",
        *v5);
      v2 = SpotlightHotspotHandler_Action(*v5);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 85LL;
        goto LABEL_7;
      }
    }
LABEL_15:
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v9,
      0);
    v3 = 0;
    goto LABEL_16;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("LaunchSpotlightHotspotHandler::Execute - DesktopWithUndockedDesktopSpotlight NEXT");
  v2 = SpotlightHotspotHandler_Next();
  v3 = v2;
  if ( v2 >= 0 )
    goto LABEL_15;
  v4 = 78LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity::~LaunchSpotlightHotspotActivity((DesktopWallpaperTelemetry::LaunchSpotlightHotspotActivity *)v9);
  return v3;
}
