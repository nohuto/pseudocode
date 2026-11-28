/*
 * XREFs of ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x180062E3C
 * Callers:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z @ 0x180061450 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x180062DA0 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 * Callees:
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180062860 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     SHLocalStrDupW @ 0x180062918 (SHLocalStrDupW.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800646D0 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall UpdateStyle(HINSTANCE *a1)
{
  HINSTANCE ShellStyleHInstance; // rsi
  int v3; // ebx
  unsigned __int16 *v4; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+48h] [rbp+10h] BYREF
  PWSTR v8; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 )
    *a1 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance((LPWSTR *)&pv);
  if ( ShellStyleHInstance )
  {
    v3 = 0;
    EnterCriticalSection(&g_csStyle);
    if ( !g_pszCurrentThemePath || StrCmpICW((LPCWSTR)g_pszCurrentThemePath, (LPCWSTR)pv) )
    {
      v3 = DUI_LoadUIFileFromResources(ShellStyleHInstance, 1u, &v7);
      if ( v3 >= 0 )
      {
        v3 = SHLocalStrDupW((const WCHAR *)pv, &v8);
        if ( v3 < 0 )
        {
          v4 = v7;
        }
        else
        {
          LocalFree(g_pszCurrentThemePath);
          g_pszCurrentThemePath = v8;
          LocalFree(g_pszStyles);
          v4 = 0LL;
          g_pszStyles = v7;
        }
        LocalFree(v4);
      }
    }
    LeaveCriticalSection(&g_csStyle);
    CoTaskMemFree(pv);
    if ( v3 >= 0 && a1 )
      *a1 = ShellStyleHInstance;
    else
      FreeLibrary(ShellStyleHInstance);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
