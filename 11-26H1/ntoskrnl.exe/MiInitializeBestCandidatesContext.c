/*
 * XREFs of MiInitializeBestCandidatesContext
 * Callers:
 *     MiFindLargePageMemory
 * Callees:
 *     ExAllocatePoolMm
 */

void __fastcall MiInitializeBestCandidatesContext(_QWORD *a1, _QWORD *a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  int v5; // esi
  _QWORD *PoolMm; // rax
  __int64 v10; // rax

  v5 = a4;
  *a1 = 0LL;
  if ( a5 == a3 && (a3 == 16 || a3 == 512 || a3 == 0x40000) )
  {
    PoolMm = 0LL;
    if ( a4 > 8 )
    {
      v10 = 1024LL;
      if ( a4 <= 0x400 )
      {
        v10 = a4;
      }
      v5 = v10;
      PoolMm = ExAllocatePoolMm(
                 66LL,
                 8 * v10 + 24,
                 1665952077LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      *a1 = PoolMm;
    }
    if ( PoolMm )
    {
      a2 = PoolMm;
    }
    else
    {
      v5 = 8;
      *a1 = a2;
    }
    *(_OWORD *)a2 = 0LL;
    a2[2] = 0LL;
    *(_DWORD *)a2 = v5;
    a2[2] = qword_140E2DB60 & ~(a3 - 1);
  }
}
