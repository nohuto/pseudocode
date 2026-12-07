/*
 * XREFs of ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z
 * Callers:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z
 * Callees:
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
  {
    return GetLastError();
  }
  if ( v4 > 0x20B )
  {
    return 122;
  }
  CControlPanelFolder::_TrimSpaces(v5, Dst);
  ShortPathNameW = GetShortPathNameW(Dst, a3, 0x20Bu);
  if ( ShortPathNameW )
  {
    if ( ShortPathNameW <= 0x20B )
    {
      return 0;
    }
    return 122;
  }
  LastError = GetLastError();
  if ( ((LastError - 2) & 0xFFFFFFFC) == 0 && LastError != 4 )
  {
    return (unsigned __int16)StringCchCopyW(a3, 0x20BuLL, Dst);
  }
  return LastError;
}
