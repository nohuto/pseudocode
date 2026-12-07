/*
 * XREFs of KiUpdateThreadCpuSetAffinitiesProcess
 * Callers:
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetCpuSetsProcess
 * Callees:
 *     KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 */

void __fastcall KiUpdateThreadCpuSetAffinitiesProcess(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx

  v2 = (_QWORD *)(a1 + 48);
  *a2 = 0LL;
  for ( i = *(_QWORD **)(a1 + 48); i != v2; i = (_QWORD *)*i )
  {
    KiUpdateThreadCpuSetAffinitiesFromDpcLevel((__int64)(i - 95), a2);
  }
}
