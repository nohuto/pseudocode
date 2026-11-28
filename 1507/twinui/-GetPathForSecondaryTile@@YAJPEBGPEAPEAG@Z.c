/*
 * XREFs of ?GetPathForSecondaryTile@@YAJPEBGPEAPEAG@Z @ 0x1804E89A0
 * Callers:
 *     ?RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z @ 0x1804E8D3C (-RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetShortcutPathForAppId@@YAJPEBGPEAPEAG@Z @ 0x1804E8AEC (-GetShortcutPathForAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetPathForSecondaryTile(const WCHAR *a1, unsigned __int16 **a2)
{
  int ShortcutPathForAppId; // esi
  int v5; // eax
  unsigned __int16 *v6; // rbx
  void *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  unsigned __int16 *v12; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  ShortcutPathForAppId = GetShortcutPathForAppId(a1, a2);
  if ( ShortcutPathForAppId < 0 )
  {
    ppszPath = 0LL;
    CoTaskMemFree(0LL);
    ShortcutPathForAppId = SHGetKnownFolderPath(&FOLDERID_ApplicationShortcuts, 0x4000u, 0LL, &ppszPath);
    if ( ShortcutPathForAppId >= 0 )
    {
      v14 = 0LL;
      pv = 0LL;
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v5 = ParseAppUserModelId((const unsigned __int16 *)a1, (LPVOID *)&v14, (unsigned __int16 **)&pv);
      v6 = v14;
      ShortcutPathForAppId = v5;
      v7 = pv;
      if ( v5 >= 0 )
      {
        v12 = v14;
        ShortcutPathForAppId = StringCchPrintfW(Buffer, 260LL, L"%s\\%s\\%s.lnk", ppszPath);
        if ( ShortcutPathForAppId >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( Buffer[v10] );
          ShortcutPathForAppId = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, Buffer, v10, (__int64)v12, a2);
        }
      }
      CoTaskMemFree(v7);
      CoTaskMemFree(v6);
    }
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)ShortcutPathForAppId;
}
