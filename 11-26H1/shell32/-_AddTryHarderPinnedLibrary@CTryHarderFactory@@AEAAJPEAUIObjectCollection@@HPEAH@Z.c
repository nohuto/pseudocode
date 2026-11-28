/*
 * XREFs of ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802F190C
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18029AC20 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802F1678 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z @ 0x1802F2304 (-_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderFactory::_AddTryHarderPinnedLibrary(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int *a4)
{
  int v5; // ebx
  int v9; // r15d
  int i; // edi
  const WCHAR *ExtensionW; // rax
  CTryHarderFactory *v12; // rcx
  const WCHAR *v13; // rax
  __int64 v14; // r8
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v18[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v19[264]; // [rsp+460h] [rbp+360h] BYREF

  *a4 = 0;
  v5 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TryHarderPinnedLibrary) )
  {
    pv = 0LL;
    CTryHarderFactory::_GetLocationName(this, (unsigned __int16 **)&pv);
    v9 = 1;
    for ( i = 0; i <= a3; ++i )
    {
      if ( !v9 || v5 < 0 || *a4 > a3 )
        break;
      v5 = StringCchPrintfW(v19, 0x104uLL, L"Library%d", (unsigned int)i);
      if ( v5 >= 0
        && (int)SHRegGetStringEx(
                  HKEY_CURRENT_USER,
                  L"Software\\Policies\\Microsoft\\Windows\\Explorer",
                  v19,
                  2u,
                  v18,
                  0x104u) >= 0
        && v18[0] )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v18, pszPath, 260LL) )
        {
          ExtensionW = PathFindExtensionW(pszPath);
          if ( !StrCmpICW(ExtensionW, L".library-ms")
            || (v5 = 0, v13 = PathFindExtensionW(pszPath), !StrCmpICW(v13, L".searchconnector-ms")) )
          {
            v5 = CTryHarderFactory::_AddPinnedItemHelper(v12, (const unsigned __int16 *)pv, pszPath, a2, a4);
          }
        }
        else
        {
          v5 = -2147467259;
          v9 = 0;
        }
      }
    }
    v14 = (unsigned int)*a4;
    if ( (int)v14 > 0 )
      WinSqmSetDWORD(0LL, 3455LL, v14);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
