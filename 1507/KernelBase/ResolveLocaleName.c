/*
 * XREFs of ResolveLocaleName @ 0x1800114F0
 * Callers:
 *     <none>
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180011844 (NlsCompareInvariantNoCase.c)
 *     ResolveLocaleHashNode @ 0x1800135FC (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x180014084 (StringCchCopyExW.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 *     StringCchLengthW @ 0x18002F040 (StringCchLengthW.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v4; // rsi
  __int64 v6; // rax
  __int64 SystemLocaleHashNode; // rax
  DWORD v9; // ecx
  DWORD v10; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  ppszDestEnd = 0LL;
  v4 = cchLocaleName;
  if ( lpNameToResolve )
  {
    if ( (unsigned int)NlsCompareInvariantNoCase(lpNameToResolve, L"!x-sys-default-locale", 85LL) )
    {
      v6 = ResolveLocaleHashNode(lpNameToResolve);
      if ( !v6 )
        goto LABEL_11;
      SystemLocaleHashNode = *(_QWORD *)(v6 + 96);
    }
    else
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode();
    }
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( lpLocaleName && (_DWORD)v4 )
  {
    if ( StringCchCopyExW(lpLocaleName, v4, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), &ppszDestEnd, 0LL, v10) >= 0 )
      return ppszDestEnd - lpLocaleName + 1;
    v9 = 122;
    goto LABEL_13;
  }
  if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, (size_t *)&ppszDestEnd) < 0 )
  {
LABEL_11:
    v9 = 87;
LABEL_13:
    SetLastError_0(v9);
    return 0;
  }
  return (_DWORD)ppszDestEnd + 1;
}
