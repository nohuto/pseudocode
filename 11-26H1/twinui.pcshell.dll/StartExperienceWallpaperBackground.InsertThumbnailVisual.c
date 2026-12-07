/*
 * XREFs of ?InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AJPEAX@Z$1?DwmUnregisterThumbnail@@YAJ0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall StartExperienceWallpaperBackground::InsertThumbnailVisual(
        StartExperienceWallpaperBackground *this,
        const struct tagRECT *a2)
{
  HWND ShellWindow; // rdi
  int SharedThumbnailVisual; // ebx
  __int64 v6; // rdx
  int SystemMetrics; // ebx
  int v9; // eax
  LONG bottom; // edx
  LONG right; // r8d
  LONG v12; // ecx
  LONG v13; // ecx
  LONG v14; // r8d
  LONG v15; // ecx
  LONG v16; // ecx
  LONG v17; // edx
  int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+44h] [rbp-3Ch]
  LONG v20; // [rsp+4Ch] [rbp-34h]
  LONG v21; // [rsp+50h] [rbp-30h]
  LONG v22; // [rsp+54h] [rbp-2Ch]
  LONG v23; // [rsp+58h] [rbp-28h]
  LONG v24; // [rsp+5Ch] [rbp-24h]
  LONG v25; // [rsp+60h] [rbp-20h]
  char v26; // [rsp+64h] [rbp-1Ch]
  int v27; // [rsp+65h] [rbp-1Bh]
  int v28; // [rsp+69h] [rbp-17h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
  {
    SharedThumbnailVisual = -2147023496;
    v6 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencewallpaperbackground.cpp",
      (const char *)(unsigned int)SharedThumbnailVisual);
    return (unsigned int)SharedThumbnailVisual;
  }
  v26 = 0;
  v18 = 2;
  SystemMetrics = GetSystemMetrics(76);
  v9 = GetSystemMetrics(77);
  bottom = a2->bottom;
  right = a2->right;
  v12 = a2->left - SystemMetrics;
  v18 = 27;
  v22 = v12;
  v13 = right;
  v14 = right - a2->left;
  v24 = v13 - SystemMetrics;
  v15 = a2->top - v9;
  v19 = 0LL;
  v23 = v15;
  v16 = bottom;
  v17 = bottom - a2->top;
  v25 = v16 - v9;
  v21 = v17;
  v20 = v14;
  v27 = 1;
  v28 = 1;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<long (*)(void *),&long DwmUnregisterThumbnail(void *)>>::reset(
    (void **)this + 6,
    0LL);
  SharedThumbnailVisual = DwmpCreateSharedThumbnailVisual(
                            *((_QWORD *)this + 3),
                            (__int64)ShellWindow,
                            0LL,
                            (__int64)&v18,
                            *((_QWORD *)this + 4),
                            (__int64)this + 40,
                            (__int64)this + 48);
  if ( SharedThumbnailVisual < 0 )
  {
    v6 = 128LL;
    goto LABEL_3;
  }
  return 0LL;
}
