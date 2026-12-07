/*
 * XREFs of ?GetCurrentWallpaperSettings@@YAXPEAU_UNICODE_STRING@@PEAUtagWALLPAPERSETTINGS@@@Z
 * Callers:
 *     xxxSetDeskWallpaper
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     LoadWallpaperFilenameFromRegistry
 */

void __fastcall GetCurrentWallpaperSettings(struct _UNICODE_STRING *a1, struct tagWALLPAPERSETTINGS *a2, __int64 a3)
{
  char *v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax

  *(_DWORD *)a2 = 1;
  v4 = (char *)a2 + 4;
  if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 63920) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    RtlStringCchCopyW(v4, 256LL, (char *)(*(_QWORD *)(UserSessionState + 63920) + 4LL));
  }
  else
  {
    LoadWallpaperFilenameFromRegistry((__int64)a1, v4, 0x100u);
  }
}
