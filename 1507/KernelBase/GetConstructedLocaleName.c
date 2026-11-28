/*
 * XREFs of GetConstructedLocaleName @ 0x18009DAAC
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x18005B7E0 (VerLanguageNameW.c)
 * Callees:
 *     StringCchCatW @ 0x18002A434 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x18005B9B0 (GetStringTableEntry.c)
 *     StringCchCatExW @ 0x1800A0004 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLocaleName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  HRESULT v5; // ebp
  size_t v8; // rdx
  const wchar_t *v9; // r8
  size_t *v11; // [rsp+20h] [rbp-18h]
  DWORD v12; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v4) = 0;
  ppszDestEnd = pszDest;
  v5 = 0;
  if ( a4 )
    LODWORD(v4) = GetStringTableEntry(0x1000u, pszDest, 80, 0);
  else
    v5 = StringCchCatW(pszDest, 0x50uLL, L"Unknown Locale");
  if ( v5 >= 0
    && StringCchCatW(pszDest, 0x50uLL, L" (") >= 0
    && StringCchCatW(pszDest, 0x50uLL, *(STRSAFE_LPCWSTR *)(a3 + 8)) >= 0
    && StringCchCatExW(pszDest, v8, v9, &ppszDestEnd, v11, v12) >= 0 )
  {
    return (unsigned int)(ppszDestEnd - pszDest);
  }
  return (unsigned int)v4;
}
