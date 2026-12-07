/*
 * XREFs of KiFindRankBiasedIdleSmtSet
 * Callers:
 *     KiChooseTargetProcessor
 *     KiSearchForNewThreadsOnTarget
 *     KiSelectIdleProcessor
 *     KiTryLocalThreadSchedule
 * Callees:
 *     <none>
 */

char __fastcall KiFindRankBiasedIdleSmtSet(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  int v4; // r10d
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rax

  v2 = *(_QWORD *)(a1 + 16) & *a2;
  if ( !v2 )
  {
    return 0;
  }
  v3 = 0LL;
  v4 = *(unsigned __int16 *)(a1 + 136) << 6;
  do
  {
    _BitScanForward64(&v5, v2);
    v6 = 1LL << v5;
    v7 = v2 ^ (1LL << v5);
    v8 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v4 + v5))];
    v9 = *(_QWORD *)(v8 + 36640) & ~*(_QWORD *)(v8 + 200);
    if ( (v7 & v9) == v9 )
    {
      v2 = v7 ^ v9;
    }
    else
    {
      _BitScanForward64(&v10, v9);
      v2 = v7;
      if ( (*(_DWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(v4 + v10))] + 236) & 0x200) != 0 )
      {
        v3 |= v6;
      }
    }
  }
  while ( v2 );
  if ( !v3 )
  {
    return 0;
  }
  *a2 = v3;
  return 1;
}
