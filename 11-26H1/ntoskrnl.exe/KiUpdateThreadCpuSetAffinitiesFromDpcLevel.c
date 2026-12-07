/*
 * XREFs of KiUpdateThreadCpuSetAffinitiesFromDpcLevel
 * Callers:
 *     KiUpdateThreadCpuSetAffinitiesProcess
 * Callees:
 *     KeYieldProcessorEx
 *     KiUpdateThreadCpuSets
 */

void __fastcall KiUpdateThreadCpuSetAffinitiesFromDpcLevel(__int64 a1, __int64 *a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v4);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  KiUpdateThreadCpuSets(a1, a2);
}
