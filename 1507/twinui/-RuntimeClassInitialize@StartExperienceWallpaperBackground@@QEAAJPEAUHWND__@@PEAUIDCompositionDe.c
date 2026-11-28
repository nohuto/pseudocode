/*
 * XREFs of ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x180500544
 * Callers:
 *     ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVStartExperienceWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Z @ 0x180500368 (--$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDComposition.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_dddd @ 0x1802A0198 (Template_dddd.c)
 *     ?_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18050082C (-_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::RuntimeClassInitialize(
        StartExperienceWallpaperBackground *this,
        HWND a2,
        struct IDCompositionDevice *a3)
{
  unsigned int v4; // r14d
  HWND v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  signed int Error; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rsi
  int v12; // eax
  signed int v14; // [rsp+30h] [rbp-20h]
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *((_QWORD *)this + 3) = a2;
  v4 = 0;
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 4, (__int64)a3);
  v5 = (HWND)*((_QWORD *)this + 3);
  Rect = 0LL;
  if ( GetWindowRect(v5, &Rect) )
  {
    Error = 0;
    v14 = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v14 = Error;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    Template_dddd(v7, v6, Rect.left, Rect.top, Rect.right, Rect.bottom);
    Error = v14;
  }
  if ( Error >= 0 )
  {
    Error = *((_DWORD *)this + 12);
    v14 = Error;
    if ( Error >= 0 )
    {
      v11 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 5);
      v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 56LL))(v11, (char *)this + 40);
      v14 = v12;
      Error = v12;
      if ( v12 >= 0 )
      {
        v12 = StartExperienceWallpaperBackground::_RebuildScene(this, &Rect);
        v14 = v12;
        Error = v12;
        if ( v12 >= 0 )
          goto LABEL_16;
        v10 = 53LL;
      }
      else
      {
        v10 = 51LL;
      }
      v9 = (unsigned int)v12;
    }
    else
    {
      v9 = (unsigned int)Error;
      v10 = 49LL;
    }
  }
  else
  {
    v9 = (unsigned int)Error;
    v10 = 46LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
    (const char *)v9);
  v4 = Error;
  Error = v14;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &WallpaperBackground_SceneInitialization_Stop, Error);
  return v4;
}
