/*
 * XREFs of KiMayStealStandbyThread
 * Callers:
 *     KiAttemptToStealStandbyThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiUpdateStandbyStealSummaryForStandbyChange
 *     KiUpdateThreadPriority
 * Callees:
 *     KiGetProcessorClassForPolicy
 */

bool __fastcall KiMayStealStandbyThread(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r10
  __int64 v5; // r8
  char v6; // cl
  unsigned __int64 v7; // r8
  int v8; // edx
  unsigned __int8 v9; // r8
  __int64 v10; // r11
  unsigned __int8 ProcessorClassForPolicy; // al
  unsigned __int8 v12; // r10

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 || v3 == *(_QWORD *)(a1 + 24) || v3 == *(_QWORD *)(a1 + 14520) || v3 == *(_QWORD *)(a1 + 36672) )
  {
    return 0;
  }
  if ( (**(_BYTE **)(a1 + 56) & 0x70) == 0 )
  {
    if ( !*(_BYTE *)(a1 + 7) )
    {
      return 0;
    }
    if ( (a3 & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 35008);
      if ( !v5 || !*(_DWORD *)(v5 + 40) )
      {
        return 0;
      }
      v6 = *(_BYTE *)(a1 + 172);
      v7 = *(unsigned int *)(352LL * *(unsigned int *)(a1 + 35088) + v5 + 1336);
      if ( v6 )
      {
        v7 <<= v6;
      }
      if ( (unsigned __int64)(4 * ((v7 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64)) <= *(unsigned int *)(v3 + 84) )
      {
        return 0;
      }
    }
  }
  if ( !a2 || !KeHeteroSystem )
  {
    return 1;
  }
  KiGetProcessorClassForPolicy(
    a1,
    KiDynamicHeteroCpuPolicy[2 * (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 64LL) & 7)
                           + (((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 64LL) >> 6) & 1)],
    (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 64LL) >> 3) & 7);
  ProcessorClassForPolicy = KiGetProcessorClassForPolicy(v10, v8, v9);
  return v12 <= ProcessorClassForPolicy;
}
