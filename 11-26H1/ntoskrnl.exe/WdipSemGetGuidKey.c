/*
 * XREFs of WdipSemGetGuidKey
 * Callers:
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemSqmLogTimeoutDataPoints
 * Callees:
 *     <none>
 */

__int64 __fastcall WdipSemGetGuidKey(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // r10d
  __int64 i; // r11
  int v6; // ecx

  if ( a1 && a2 )
  {
    v3 = 0;
    v4 = *(_DWORD *)a1
       + ((320411091 * *(unsigned __int16 *)(a1 + 4) + 1) & 0xFFFF0000 | ((12345
                                                                         - 393795277
                                                                         * (unsigned int)*(unsigned __int16 *)(a1 + 4)) >> 16))
       + ((320411091 * *(unsigned __int16 *)(a1 + 6) + 1) & 0xFFFF0000 | ((12345
                                                                         - 393795277
                                                                         * (unsigned int)*(unsigned __int16 *)(a1 + 6)) >> 16));
    for ( i = 0LL; i != 8; ++i )
    {
      v6 = *(unsigned __int8 *)(a1 + i + 8);
      v4 += (320411091 * v6 + 1) & 0xFFFF0000 | ((unsigned int)(12345 - 393795277 * v6) >> 16);
    }
    *a2 = ((69069 * v4 + 1) & 0xFFFF0000 | ((1103515245 * v4 + 12345) >> 16)) % 0x7FFFFFFF;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
