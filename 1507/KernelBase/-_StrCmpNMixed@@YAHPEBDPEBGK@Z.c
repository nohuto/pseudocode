/*
 * XREFs of ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x18009B524
 * Callers:
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x18009B2D0 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x18009B3C4 (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _StrCmpNMixed(const char *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int16 v5; // r10

  v3 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v5 = *a1;
      if ( v5 != *a2 && ((unsigned __int16)(v5 - 65) > 0x19u || v5 + 32 != *a2) )
        break;
      ++a1;
      ++a2;
      if ( !--a3 )
        return v3;
    }
    return *a2 < v5 ? 1 : -1;
  }
  return v3;
}
