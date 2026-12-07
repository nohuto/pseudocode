/*
 * XREFs of RtlpHpSegPageRangeCountCommittedPages
 * Callers:
 *     RtlpHpSegReportSegment
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpSegPageRangeCountCommittedPages(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  int v3; // r9d
  unsigned __int64 v4; // r11
  int v6; // ecx
  int v7; // r8d

  v3 = 0;
  v4 = a2 + 32LL * a3;
  if ( a2 >= v4 )
  {
    return 0LL;
  }
  v6 = 0;
  v7 = 0;
  if ( a3 < 2 )
  {
    goto LABEL_5;
  }
  do
  {
    v6 += *(unsigned __int8 *)(a2 + 25);
    v7 += *(unsigned __int8 *)(a2 + 57);
    a2 += 64LL;
  }
  while ( a2 < v4 - 32 );
  if ( a2 < v4 )
  {
LABEL_5:
    v3 = *(unsigned __int8 *)(a2 + 25);
  }
  return (unsigned int)(v3 + v7 + v6);
}
