/*
 * XREFs of _LegacyPropertiesToAnsi @ 0x1804E2218
 * Callers:
 *     SHPropStgWriteMultiple @ 0x1804E1EC0 (SHPropStgWriteMultiple.c)
 *     _LegacyPropertiesToUnicode @ 0x1804E2340 (_LegacyPropertiesToUnicode.c)
 * Callees:
 *     _DoesStringRoundTripCPW @ 0x1804E20F0 (_DoesStringRoundTripCPW.c)
 *     _IsAnsiPropertySet @ 0x1804E21D8 (_IsAnsiPropertySet.c)
 *     _LegacyPropertiesToUnicode @ 0x1804E2340 (_LegacyPropertiesToUnicode.c)
 */

__int64 __fastcall LegacyPropertiesToAnsi(_QWORD *a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // ebp
  unsigned int v8; // r10d
  unsigned int v9; // edi
  LPCWSTR *i; // rbx
  unsigned int v11; // r12d
  const WCHAR *v12; // rsi

  v6 = 0;
  if ( !(unsigned int)IsAnsiPropertySet(a1) )
    return v6;
  if ( a2 == 1200 )
    return v6;
  v9 = v8;
  if ( !a3 )
    return v6;
  for ( i = (LPCWSTR *)(a5 + 8); *((_WORD *)i - 4) != 31; i += 3 )
  {
LABEL_14:
    if ( ++v9 >= a3 )
      return v6;
  }
  if ( !*i )
  {
LABEL_13:
    *((_WORD *)i - 4) = 30;
    goto LABEL_14;
  }
  v11 = 3 * (lstrlenW(*i) + 1);
  v12 = (const WCHAR *)CoTaskMemAlloc((int)v11);
  if ( v12 )
  {
    if ( **i )
    {
      if ( !(unsigned int)DoesStringRoundTripCPW(a2, *i, (__int64)v12, v11) )
        SHUnicodeToAnsiCP(65001LL, *i, v12, v11);
    }
    else
    {
      *(_BYTE *)v12 = 0;
    }
    CoTaskMemFree((LPVOID)*i);
    *i = v12;
    goto LABEL_13;
  }
  v6 = -2147024882;
  if ( v9 )
    LegacyPropertiesToUnicode(a1, a2, v9, a4, a5);
  return v6;
}
