/*
 * XREFs of GetSystemDefaultLocaleName @ 0x18002C890
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     NlsStrLenW @ 0x180017E10 (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x18001B4FC (GetSystemLocaleHashNode.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v5; // edi
  const wchar_t *v6; // r8
  DWORD v8; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v8 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v5 = NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 24));
    if ( v5 <= (int)v2 && StringCchCopyW(lpLocaleName, v2, v6) >= 0 )
      return v5 + 1;
    v8 = 122;
  }
  SetLastError_0(v8);
  return 0;
}
