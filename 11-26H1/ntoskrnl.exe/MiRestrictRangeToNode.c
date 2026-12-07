/*
 * XREFs of MiRestrictRangeToNode
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiCreateDynamicPfns
 *     MiDescribePageRun
 *     MiHotRemoveHugeRange
 *     MiUpdatePartitionChildPageCounts
 *     MxCreateDescriptorPfns
 *     MxInsertFreePages
 *     MxMapPfnRange
 * Callees:
 *     MiSearchChannelTable
 */

ULONG_PTR __fastcall MiRestrictRangeToNode(ULONG_PTR BugCheckParameter2, ULONG_PTR a2)
{
  int v4; // r8d
  char *v5; // r9
  ULONG_PTR v6; // rcx
  int i; // edx
  int v9; // r10d
  ULONG_PTR v10; // rdx

  v4 = dword_140E2DA44;
  if ( dword_140E2DA40 > (unsigned int)dword_140E2DA44
    || (v5 = (char *)qword_140E2DAA0 + 16 * dword_140E2DA40, BugCheckParameter2 < *(_QWORD *)v5)
    || dword_140E2DA40 != dword_140E2DA44 && BugCheckParameter2 >= *((_QWORD *)v5 + 2) )
  {
    for ( i = 0; ; i = v9 + 1 )
    {
      while ( 1 )
      {
        if ( v4 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, 0LL, 0LL);
        }
        v9 = (i + v4) >> 1;
        v5 = (char *)qword_140E2DAA0 + 16 * v9;
        if ( BugCheckParameter2 >= *(_QWORD *)v5 )
        {
          break;
        }
        if ( !v9 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, BugCheckParameter2, (ULONG_PTR)v5, 0LL);
        }
        v4 = v9 - 1;
      }
      if ( v9 == dword_140E2DA44 || BugCheckParameter2 < *((_QWORD *)v5 + 2) )
      {
        break;
      }
    }
    dword_140E2DA40 = (i + v4) >> 1;
  }
  v6 = *((_QWORD *)v5 + 2);
  if ( BugCheckParameter2 + a2 > v6 )
  {
    a2 = v6 - BugCheckParameter2;
  }
  if ( qword_140E2DAA8 )
  {
    v10 = MiSearchChannelTable(BugCheckParameter2)[2];
    if ( BugCheckParameter2 + a2 > v10 )
    {
      return v10 - BugCheckParameter2;
    }
  }
  return a2;
}
