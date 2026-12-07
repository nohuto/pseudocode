/*
 * XREFs of MiHandleForkValidPteCopy
 * Callers:
 *     MiBuildForkPte
 * Callees:
 *     MiComputePreferredNode
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiLockAndInsertPageInFreeList
 *     MiPageToNode
 *     MiReplenishCloneLeafPage
 */

__int64 __fastcall MiHandleForkValidPteCopy(_QWORD *a1, unsigned __int64 a2)
{
  unsigned int v3; // ebp
  ULONG_PTR v4; // rsi
  __int64 v5; // r14
  int v7; // ebx

  v3 = *(_DWORD *)(48 * ((a2 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE0LL);
  v4 = a1[42];
  v5 = a1[1];
  if ( v4 != -1LL )
  {
    v7 = MiComputePreferredNode(v5 + 1024, a1[34]);
    if ( (unsigned int)MiPageToNode(v4) != v7 )
    {
      MiLockAndInsertPageInFreeList(48 * v4 - 0x220000000000LL);
      a1[42] = -1LL;
    }
  }
  if ( a1[42] == -1LL && !(unsigned int)MiReplenishCloneLeafPage((__int64)a1) )
  {
    return 3221226029LL;
  }
  MiFinalizePageAttribute(48LL * a1[42] - 0x220000000000LL, (v3 >> 22) & 3, 16);
  MiDuplicateCloneLeaf((__int64)a1);
  _InterlockedIncrement64((volatile signed __int64 *)(v5 + 648));
  return 0LL;
}
