/*
 * XREFs of MiIncreaseUsedPtesInPfn
 * Callers:
 *     MiBuildForkPageTable
 *     MiDuplicateCloneLeaf
 *     MiFillGapPtes
 *     MiHandleForkDemandZeroPte
 *     MiHandleForkPagefilePte
 *     MiHandleForkProtoPte
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiHandleForkValidProtoPte
 *     MiInitializeDummyPages
 *     MiInitializePfn
 *     MiWriteSharedDemandZeroPte
 *     MiWriteUselessChildPte
 *     MxCreatePfnsForPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIncreaseUsedPtesInPfn(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v3; // r10d

  if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
  {
    v2 = *(_QWORD *)a1 >> 36;
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 16) >> 17;
  }
  v3 = (v2 & 0x3FF) + a2;
  if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
  {
    *(_QWORD *)a1 = ((unsigned __int64)v3 << 36) ^ (*(_QWORD *)a1 ^ ((unsigned __int64)v3 << 36)) & 0xFFFFC00FFFFFFFFFuLL;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = ((unsigned __int64)v3 << 17) ^ (((unsigned __int64)v3 << 17) ^ *(_QWORD *)(a1 + 16)) & 0xFFFFFFFFF801FFFFuLL;
  }
  return v3;
}
