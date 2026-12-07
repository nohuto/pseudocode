/*
 * XREFs of MiActivateDecayNode
 * Callers:
 *     MiDecayPfnFullyInitialized
 * Callees:
 *     MiAcquirePageListSynchronization
 *     MiAcquirePrcbPageBatchList
 *     MiReleasePageListSynchronization
 *     MiUnlinkSingleBatchPage
 */

__int64 __fastcall MiActivateDecayNode(unsigned __int64 a1)
{
  unsigned int v2; // r14d
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 result; // rax
  _DWORD *MmInternal; // rdx

  v2 = 1;
  v3 = (__int64)(a1 + 0x220000000000LL) / 48;
  v4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v5 = MiAcquirePrcbPageBatchList();
  *(_QWORD *)(v5 + 8) = v4;
  *(_DWORD *)(v5 + 40) = 2;
  MiAcquirePageListSynchronization(v5, a1);
  v6 = *(_QWORD *)(a1 + 16);
  if ( !qword_140E2DB00 || (v6 & 0x10) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    v7 = v6 & qword_140E2DB08;
  }
  if ( ((v7 >> 12) & 0xFFFFFFFFFFLL) == v3 )
  {
    MiUnlinkSingleBatchPage(v5, a1);
    v2 = 0;
  }
  *(_DWORD *)(a1 + 32) &= ~0x8000000u;
  MiReleasePageListSynchronization(v5, a1);
  result = v2;
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  --MmInternal[986];
  return result;
}
