/*
 * XREFs of SnapLayoutHelpers::_dynamic_initializer_for__s_DefaultSnapTargetMetrics___0 @ 0x1800039B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SnapLayoutHelpers::_dynamic_initializer_for__s_DefaultSnapTargetMetrics___0()
{
  __int64 result; // rax
  __int128 v1; // [rsp+0h] [rbp-30h]
  __int128 v2; // [rsp+10h] [rbp-20h]
  __int128 v3; // [rsp+20h] [rbp-10h]

  result = 25LL;
  LODWORD(v1) = 25;
  *(_QWORD *)((char *)&v1 + 4) = 0x3DCCCCCD00000019LL;
  *(_QWORD *)&v2 = 0x1900000019LL;
  *(_QWORD *)&v3 = 0x1900000019LL;
  HIDWORD(v1) = 1036831949;
  *((_QWORD *)&v2 + 1) = 0x3DCCCCCD3DCCCCCDLL;
  *((_QWORD *)&v3 + 1) = 0x3DCCCCCD3DCCCCCDLL;
  xmmword_18072F018 = v2;
  xmmword_18072F008 = v3;
  xmmword_18072F028 = v1;
  return result;
}
