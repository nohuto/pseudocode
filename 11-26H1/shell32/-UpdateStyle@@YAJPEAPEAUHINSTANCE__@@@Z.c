/*
 * XREFs of ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800A8EAC
 * Callers:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x1800A9928 (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x1800D46A0 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 * Callees:
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18008342C (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800A92C0 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     SHLocalStrDupW @ 0x1801CC19C (SHLocalStrDupW.c)
 */

__int64 __fastcall UpdateStyle(HINSTANCE *a1)
{
  HMODULE ShellStyleHInstance; // rsi
  int UIFileFromResources; // ebx
  HLOCAL v5; // rcx
  LPCWSTR pszStr2; // [rsp+40h] [rbp+20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp+28h] BYREF
  const WCHAR *v8; // [rsp+50h] [rbp+30h] BYREF

  if ( a1 )
    *a1 = 0LL;
  pszStr2 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance((LPWSTR *)&pszStr2);
  if ( ShellStyleHInstance )
  {
    EnterCriticalSection(&g_csStyle);
    if ( !g_pszCurrentThemePath || (UIFileFromResources = 0, StrCmpICW(g_pszCurrentThemePath, pszStr2)) )
    {
      hMem = 0LL;
      UIFileFromResources = DUI_LoadUIFileFromResources(ShellStyleHInstance, 1u, (unsigned __int16 **)&hMem);
      if ( UIFileFromResources >= 0 )
      {
        v8 = 0LL;
        UIFileFromResources = SHLocalStrDupW(pszStr2, &v8);
        if ( UIFileFromResources < 0 )
        {
          v5 = hMem;
        }
        else
        {
          LocalFree((HLOCAL)g_pszCurrentThemePath);
          g_pszCurrentThemePath = v8;
          LocalFree(g_pszStyles);
          v5 = 0LL;
          g_pszStyles = hMem;
        }
        LocalFree(v5);
      }
    }
    LeaveCriticalSection(&g_csStyle);
    CoTaskMemFree((LPVOID)pszStr2);
    if ( UIFileFromResources >= 0 && a1 )
      *a1 = ShellStyleHInstance;
    else
      FreeLibrary(ShellStyleHInstance);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)UIFileFromResources;
}
