/*
 * XREFs of MmManagePartitionCreateLargePages
 * Callers:
 *     NtManagePartition
 * Callees:
 *     MiDefragmentAllSlabAllocators
 *     MiGetLargestPageIndex
 *     MiRebuildLargePage
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MmManagePartitionCreateLargePages(ULONG_PTR **a1, __int64 a2, KPROCESSOR_MODE a3)
{
  unsigned int v6; // ebx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned int LargestPageIndex; // edi
  unsigned __int64 v10; // r9
  ULONG_PTR *v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9

  if ( SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a3) )
  {
    if ( !*(_DWORD *)a2 )
    {
      v6 = *(_DWORD *)(a2 + 4);
      if ( v6 < (unsigned __int16)KeNumberNodes || v6 == -1 )
      {
        v7 = *(_QWORD *)(a2 + 8);
        if ( (v7 & 0xFFF) == 0 )
        {
          v8 = v7 >> 12;
          LargestPageIndex = MiGetLargestPageIndex();
          if ( LargestPageIndex >= 3 )
          {
LABEL_11:
            if ( LargestPageIndex == 3 )
            {
              return (unsigned int)-1073741637;
            }
          }
          else
          {
            while ( MiPageSizes[LargestPageIndex] != v8 )
            {
              if ( ++LargestPageIndex >= 3 )
              {
                goto LABEL_11;
              }
            }
          }
          v10 = *(_QWORD *)(a2 + 16);
          if ( v10 && v10 < 0xFFFFFFFFFFFFFFFFuLL / v8 )
          {
            if ( v6 != -1 || !LargestPageIndex )
            {
              v11 = *a1;
              *(_QWORD *)(a2 + 24) += MiDefragmentAllSlabAllocators(
                                        (__int64)v11,
                                        v6,
                                        LargestPageIndex,
                                        (struct _KLOCK_ENTRIES *)v10);
              v12 = *(_QWORD *)(a2 + 24);
              v13 = *(_QWORD *)(a2 + 16);
              if ( v12 < v13 && v6 != -1 )
              {
                if ( !LargestPageIndex )
                {
                  return v12 == 0 ? 0xC00000BB : 0;
                }
                *(_QWORD *)(a2 + 24) += MiRebuildLargePage(v11, v6, LargestPageIndex, v8 * (v13 - v12), 1) / v8;
              }
              return 0;
            }
            return (unsigned int)-1073741637;
          }
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  return (unsigned int)-1073741727;
}
