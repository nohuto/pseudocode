/*
 * XREFs of ?_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18050082C
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x180500544 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x1805006A8 (-_InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::_RebuildScene(
        StartExperienceWallpaperBackground *this,
        const struct tagRECT *a2)
{
  void *v4; // rcx
  int inserted; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DwmUnregisterThumbnail(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  inserted = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 144LL))(*((_QWORD *)this + 5));
  v6 = inserted;
  if ( inserted < 0 )
  {
    v7 = 62LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (const char *)(unsigned int)inserted);
    return v6;
  }
  inserted = StartExperienceWallpaperBackground::_InsertThumbnailVisual(this, a2);
  v6 = inserted;
  if ( inserted < 0 )
  {
    v7 = 65LL;
    goto LABEL_5;
  }
  return 0LL;
}
