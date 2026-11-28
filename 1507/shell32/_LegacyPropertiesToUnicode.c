/*
 * XREFs of _LegacyPropertiesToUnicode @ 0x1804E2340
 * Callers:
 *     SHPropStgReadMultiple @ 0x1804E1D60 (SHPropStgReadMultiple.c)
 *     SHPropStgWriteMultiple @ 0x1804E1EC0 (SHPropStgWriteMultiple.c)
 *     _LegacyPropertiesToAnsi @ 0x1804E2218 (_LegacyPropertiesToAnsi.c)
 * Callees:
 *     _IsAnsiPropertySet @ 0x1804E21D8 (_IsAnsiPropertySet.c)
 *     _LegacyPropertiesToAnsi @ 0x1804E2218 (_LegacyPropertiesToAnsi.c)
 */

__int64 __fastcall LegacyPropertiesToUnicode(_QWORD *a1, UINT a2, unsigned int a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // ebp
  unsigned int v8; // r10d
  unsigned int v9; // edi
  LPCSTR *i; // rbx
  int cchWideChar; // r15d
  WCHAR *lpWideCharStr; // rsi

  v6 = 0;
  if ( !(unsigned int)IsAnsiPropertySet(a1) )
    return v6;
  if ( a2 == 1200 )
    return v6;
  v9 = v8;
  if ( !a3 )
    return v6;
  for ( i = (LPCSTR *)(a5 + 8); *((_WORD *)i - 4) != 30; i += 3 )
  {
LABEL_14:
    if ( ++v9 >= a3 )
      return v6;
  }
  if ( !*i )
  {
LABEL_13:
    *((_WORD *)i - 4) = 31;
    goto LABEL_14;
  }
  cchWideChar = lstrlenA(*i) + 1;
  lpWideCharStr = (WCHAR *)CoTaskMemAlloc(2LL * cchWideChar);
  if ( lpWideCharStr )
  {
    if ( **i )
    {
      if ( !MultiByteToWideChar(a2, 0, *i, -1, lpWideCharStr, cchWideChar) )
        SHAnsiToUnicodeCP(65001LL, *i, lpWideCharStr, (unsigned int)cchWideChar);
    }
    else
    {
      *lpWideCharStr = 0;
    }
    CoTaskMemFree((LPVOID)*i);
    *i = (LPCSTR)lpWideCharStr;
    goto LABEL_13;
  }
  v6 = -2147024882;
  if ( v9 )
    LegacyPropertiesToAnsi(a1, a2, v9, a4, a5);
  return v6;
}
