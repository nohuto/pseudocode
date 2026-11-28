/*
 * XREFs of SnapLayoutHelpers::_dynamic_initializer_for__s_SnapTargetMetricsNonQuadrant__ @ 0x180001D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SnapLayoutHelpers::_dynamic_initializer_for__s_SnapTargetMetricsNonQuadrant__()
{
  __int64 result; // rax
  __int128 v1; // [rsp+0h] [rbp-30h]
  __int128 v2; // [rsp+10h] [rbp-20h]

  result = 0LL;
  LODWORD(v1) = 25;
  *(_QWORD *)((char *)&v1 + 4) = 0x3DCCCCCD00000019LL;
  HIDWORD(v1) = 1036831949;
  LODWORD(v2) = 0;
  *(_QWORD *)((char *)&v2 + 4) = 25LL;
  HIDWORD(v2) = 1036831949;
  xmmword_18072EFE8 = v2;
  xmmword_18072EFD8 = 0uLL;
  xmmword_18072EFF8 = v1;
  return result;
}
