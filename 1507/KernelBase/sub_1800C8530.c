/*
 * XREFs of sub_1800C8530 @ 0x1800C8530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C8530(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
