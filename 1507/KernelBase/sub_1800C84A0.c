/*
 * XREFs of sub_1800C84A0 @ 0x1800C84A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C84A0(_QWORD *a1)
{
  if ( a1 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
