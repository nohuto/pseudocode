/*
 * XREFs of PiSwBusRelationsCompareInstancePath
 * Callers:
 *     <none>
 * Callees:
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall PiSwBusRelationsCompareInstancePath(__int64 a1, PCWCH *a2, PCWCH *a3)
{
  LONG v3; // ecx

  v3 = RtlCompareUnicodeStrings(
         a2[1],
         (unsigned __int64)*(unsigned __int16 *)a2 >> 1,
         a3[1],
         (unsigned __int64)*(unsigned __int16 *)a3 >> 1,
         1u);
  if ( v3 < 0 )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)(v3 <= 0) + 1;
  }
}
