/*
 * XREFs of HvpAllocateNonPagedBin
 * Callers:
 *     HvpAllocateBin
 *     HvpDropPagedBins
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     CmpClaimGlobalQuota
 *     CmpReleaseGlobalQuota
 *     memset_0
 *     MmAllocateIndependentPagesEx
 */

__int64 __fastcall HvpAllocateNonPagedBin(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v5; // ebx
  void *IndependentPages; // rax
  void *v7; // rbx

  v3 = a2;
  if ( CmpClaimGlobalQuota(a2) )
  {
    IndependentPages = (void *)MmAllocateIndependentPagesEx(v3, -1, 0LL, 0);
    v7 = IndependentPages;
    if ( IndependentPages )
    {
      memset_0(IndependentPages, 0, v3);
      *a3 = v7;
      return 0;
    }
    else
    {
      v5 = -1073741670;
      CmpReleaseGlobalQuota(v3);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
