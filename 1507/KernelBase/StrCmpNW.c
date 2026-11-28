/*
 * XREFs of StrCmpNW @ 0x180017B10
 * Callers:
 *     StrStrW @ 0x180013050 (StrStrW.c)
 *     StrStrNW @ 0x1800588C0 (StrStrNW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  int v7; // ebx
  const WCHAR *v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 1024;
  v6 = NlsValidateLocale(&v10);
  v7 = 0;
  if ( v6 && (v8 = *(const WCHAR **)(v6 + 24)) != 0LL )
    v7 = SortCompareString(v8, 0x10000000u, psz1, nChar, psz2, nChar, 0LL, 0LL, 0LL);
  else
    SetLastError_0(0x57u);
  return v7 - 2;
}
