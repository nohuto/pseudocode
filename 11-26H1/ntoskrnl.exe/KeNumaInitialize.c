/*
 * XREFs of KeNumaInitialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 KeNumaInitialize()
{
  __int64 result; // rax
  unsigned __int128 v1; // kr00_16
  __int128 v2; // [rsp+30h] [rbp-40h] BYREF
  __int128 v3; // [rsp+40h] [rbp-30h]
  __m256i v4; // [rsp+50h] [rbp-20h] BYREF
  int v5; // [rsp+80h] [rbp+10h] BYREF

  v5 = 0;
  memset(&v4, 0, 26);
  v2 = 0LL;
  v3 = 0LL;
  result = guard_dispatch_icall_no_overrides(11LL, 64LL, &v2, &v5);
  if ( (int)result >= 0 )
  {
    KeNumberNodes = v2;
    KiNumaQueryProcessorNode = *((_QWORD *)&v2 + 1);
    v1 = *(_OWORD *)&v4.m256i_u64[2];
    KiNumaQueryNodeDistance = (__int64 (__fastcall *)())(v1 >> 64);
    KiNumaQueryNodeCapacity[0] = (__int64 (__fastcall *)())v1;
    KiNumaQueryProximityNode = *((_QWORD *)&v3 + 1);
    KiNumaQueryProximityId = v4.m256i_i64[1];
    result = (__int64)KiQueryProximityNode;
    PnpQueryProximityNode = (__int64)KiQueryProximityNode;
  }
  return result;
}
