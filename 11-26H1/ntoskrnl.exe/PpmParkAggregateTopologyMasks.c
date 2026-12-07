/*
 * XREFs of PpmParkAggregateTopologyMasks
 * Callers:
 *     PpmParkDetectComplexAndModulePresence
 * Callees:
 *     memset_0
 *     RtlOrAffinityEx
 */

__int64 __fastcall PpmParkAggregateTopologyMasks(
        __int64 a1,
        unsigned int a2,
        struct _KAFFINITY_EX *a3,
        struct _KAFFINITY_EX *a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  __int64 v10; // rbx

  *(_QWORD *)&a3->Count = 2097153LL;
  memset_0(&a3->8, 0, sizeof(a3->8));
  *(_QWORD *)&a4->Count = 2097153LL;
  result = (__int64)memset_0(&a4->8, 0, sizeof(a4->8));
  if ( a2 && a1 )
  {
    v9 = 0;
    do
    {
      v10 = 808LL * v9;
      RtlOrAffinityEx(a3, (struct _KAFFINITY_EX *)(v10 + a1 + 280), (__int64)a3);
      result = RtlOrAffinityEx(a4, (struct _KAFFINITY_EX *)(v10 + a1 + 544), (__int64)a4);
      ++v9;
    }
    while ( v9 < a2 );
  }
  return result;
}
