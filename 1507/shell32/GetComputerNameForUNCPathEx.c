/*
 * XREFs of GetComputerNameForUNCPathEx @ 0x1804F9A04
 * Callers:
 *     PathGetComputerName @ 0x1804F9BB4 (PathGetComputerName.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x180510BF0 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18003029C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 GetComputerNameForUNCPathEx(const WCHAR *a1, char *a2, unsigned int a3, ...)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  PWSTR v6; // rax
  unsigned __int64 v8; // rax
  PCWSTR pszStart; // [rsp+48h] [rbp+20h] BYREF
  va_list pszStarta; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(pszStarta, a3);
  pszStart = va_arg(va1, PCWSTR);
  v4 = a3;
  v5 = -2147024809;
  if ( PathIsUNCEx(a1, (PCWSTR *)pszStarta) )
  {
    v6 = StrChrW(pszStart, 0x5Cu);
    if ( v6 )
    {
      v8 = v6 - pszStart;
      if ( v8 )
        return (unsigned int)StringCchCopyNW(a2, v4, (char *)pszStart, v8);
    }
    else if ( *pszStart )
    {
      return (unsigned int)StringCchCopyW(a2, (unsigned int)v4, (char *)pszStart);
    }
  }
  return v5;
}
