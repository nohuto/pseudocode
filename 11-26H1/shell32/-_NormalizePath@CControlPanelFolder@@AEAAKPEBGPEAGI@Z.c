/*
 * XREFs of ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1803EBFBC
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1803EBF18 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1803EC1A4 (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizePath(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  DWORD v4; // eax
  CControlPanelFolder *v5; // rcx
  DWORD LastError; // ecx
  DWORD ShortPathNameW; // eax
  WCHAR Dst[528]; // [rsp+20h] [rbp-438h] BYREF

  *a3 = 0;
  v4 = ExpandEnvironmentStringsW(a2, Dst, 0x20Bu);
  if ( !v4 )
    return GetLastError();
  if ( v4 > 0x20B )
    return 122;
  CControlPanelFolder::_TrimSpaces(v5, Dst);
  ShortPathNameW = GetShortPathNameW(Dst, a3, 0x20Bu);
  if ( ShortPathNameW )
  {
    if ( ShortPathNameW <= 0x20B )
      return 0;
    return 122;
  }
  LastError = GetLastError();
  if ( ((LastError - 2) & 0xFFFFFFFC) == 0 && LastError != 4 )
    return (unsigned __int16)StringCchCopyW(a3, 0x20BuLL, Dst);
  return LastError;
}
