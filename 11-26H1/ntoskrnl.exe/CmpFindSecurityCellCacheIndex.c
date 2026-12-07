/*
 * XREFs of CmpFindSecurityCellCacheIndex
 * Callers:
 *     CmpAddSecurityCellToCache
 *     CmpAssignSecurityToKcb
 *     CmpCheckKey
 *     CmpCopyKeyPartial
 *     CmpCreateChild
 *     CmpCreateKeyControlBlock
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpRebuildKcbCacheFromNode
 *     CmpRemoveFromSecurityCache
 *     CmpResetCachedSecurity
 *     CmpSetSecurityDescriptorInfo
 *     CmpSyncKeyValues
 *     CmpUndoDeleteKeyForTrans
 *     CmRestoreKey
 * Callees:
 *     RtlFindLowerBoundInSortedArray
 */

char __fastcall CmpFindSecurityCellCacheIndex(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v5; // r8
  char result; // al
  _DWORD *LowerBoundInSortedArray; // rax
  unsigned __int64 v8; // rdx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  if ( *(_DWORD *)(a1 + 1880) )
  {
    v5 = *(int *)(a1 + 1888);
    if ( (int)v5 >= 0
      && (unsigned int)v5 < *(_DWORD *)(a1 + 1880)
      && *(_DWORD *)(*(_QWORD *)(a1 + 1896) + 16 * v5) == v9 )
    {
      *a3 = v5;
      return 1;
    }
    LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(
                                          (__int64)&v9,
                                          *(_QWORD *)(a1 + 1896),
                                          *(unsigned int *)(a1 + 1880),
                                          16LL,
                                          (__int64)CmpSearchSecurityCellCache);
    v8 = ((unsigned __int64)LowerBoundInSortedArray - *(_QWORD *)(a1 + 1896)) >> 4;
    if ( (unsigned int)v8 < *(_DWORD *)(a1 + 1880) && *LowerBoundInSortedArray == v9 )
    {
      *(_DWORD *)(a1 + 1888) = v8;
      result = 1;
      *a3 = v8;
      return result;
    }
    *a3 = v8;
  }
  else
  {
    *a3 = 0;
  }
  return 0;
}
