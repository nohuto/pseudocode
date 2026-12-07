/*
 * XREFs of s_ParseColorFormat
 * Callers:
 *     ?GetColorFromString@@YAJPEBGPEAK@Z
 * Callees:
 *     _o__wcstoui64_0
 *     GetNamedColor
 */

__int64 __fastcall s_ParseColorFormat(LPCWCH lpString1, int a2, unsigned int *a3)
{
  __int64 v6; // rax
  const WCHAR *v7; // rbp
  size_t v8; // rax
  __int64 v9; // rax
  int v10; // r8d
  const WCHAR *v12; // [rsp+68h] [rbp+20h] BYREF

  if ( ((a2 - 8) & 0xFFFFFFFC) != 0 || a2 == 9 )
  {
    return GetNamedColor(lpString1, a2, a3);
  }
  if ( *lpString1 != 35 )
  {
    if ( *lpString1 == 48 && lpString1[1] == 120 )
    {
      v6 = 2LL;
      goto LABEL_8;
    }
    return GetNamedColor(lpString1, a2, a3);
  }
  v6 = 1LL;
LABEL_8:
  v7 = &lpString1[v6];
  v8 = wcsspn(&lpString1[v6], L"0123456789ABCDEFabcdef");
  if ( (v8 != 6 || a2 != 8) && (v8 != 8 || (unsigned int)(a2 - 10) > 1) )
  {
    return GetNamedColor(lpString1, a2, a3);
  }
  v12 = 0LL;
  v9 = o__wcstoui64_0((__int64)v7, (__int64)&v12, 16LL);
  if ( &lpString1[a2 - 1] != v12 || v9 == -1 )
  {
    return GetNamedColor(lpString1, a2, a3);
  }
  v10 = BYTE1(v9) << 8;
  if ( a2 == 11 )
  {
    *a3 = (unsigned __int8)v9 | v10 | ((BYTE2(v9) | 0xFFFFFF00) << 16);
  }
  else
  {
    *a3 = v10 | BYTE2(v9) | (((unsigned int)v9 | 0xFFFFFF00) << 16);
  }
  return 0LL;
}
