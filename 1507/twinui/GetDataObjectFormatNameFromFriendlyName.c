/*
 * XREFs of GetDataObjectFormatNameFromFriendlyName @ 0x180540408
 * Callers:
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x180470B0C (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetDataObjectFormatNameFromFriendlyName(WCHAR *a1, char *a2)
{
  int v2; // ebx
  wchar_t **v3; // rdi
  char v4; // si
  int v6; // ebp

  v2 = 0;
  v3 = &off_1806AAAA0;
  v4 = 0;
  v6 = 0;
  do
  {
    if ( v4 || (unsigned __int64)v6 >= 5 )
      break;
    if ( CompareStringOrdinal((LPCWCH)v3[1], -1, a1, -1, 1) == 2 )
    {
      v2 = StringCchCopyW(a2, 255LL, (char *)*v3);
      v4 = 1;
    }
    ++v6;
    v3 += 2;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 && !v4 )
    return (unsigned int)StringCchCopyW(a2, 255LL, (char *)a1);
  return (unsigned int)v2;
}
