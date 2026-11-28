/*
 * XREFs of LCIDToLocaleName @ 0x18000DAE0
 * Callers:
 *     <none>
 * Callees:
 *     InternalLcidToName @ 0x18000DB70 (InternalLcidToName.c)
 *     StringCchCopyNW @ 0x18000DB98 (StringCchCopyNW.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rdi
  __int64 v6; // rax
  int v7; // eax
  const wchar_t *v8; // r8
  int v9; // ebx
  DWORD v11; // ecx

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) != 0
    || cchName < 0
    || !lpName && cchName
    || (v6 = InternalLcidToName(Locale, dwFlags & 0x8000000)) == 0 )
  {
    v11 = 87;
  }
  else
  {
    v7 = NlsStrLenW(v6);
    v9 = v7;
    if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v8, v7) >= 0 )
      return v9 + 1;
    v11 = 122;
  }
  SetLastError_0(v11);
  return 0;
}
