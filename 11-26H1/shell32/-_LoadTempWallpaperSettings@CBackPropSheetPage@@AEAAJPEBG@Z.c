/*
 * XREFs of ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x18050FF40
 * Callers:
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x18050FB68 (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800844C0 (Str_SetPtrW.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadTempWallpaperSettings(LPWSTR *this, const unsigned __int16 *a2)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( (*(int (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, __int64))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         psz,
         260LL,
         2LL) >= 0
    && psz[0]
    && !*((_DWORD *)this + 1380)
    && (int)SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"OriginalWallpaper", 2u, psz1, 0x104u) >= 0
    && !StrCmpIW(psz1, a2) )
  {
    Str_SetPtrW(this + 685, psz);
    Str_SetPtrW(this + 686, psz);
  }
  Str_SetPtrW(this + 687, a2);
  pcbData[0] = 8;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Control Panel\\Desktop",
    L"ConvertedWallpaper Last WriteTime",
    0LL,
    this + 689,
    pcbData);
  return 0LL;
}
