/*
 * XREFs of MmManagePartitionQueryPageFileInformation
 * Callers:
 *     NtManagePartition
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MmGetPageFileInformation
 *     ProbeForWrite
 */

__int64 __fastcall MmManagePartitionQueryPageFileInformation(ULONG_PTR **a1, char a2, __int64 a3)
{
  unsigned int v6; // eax
  int PageFileInformation; // edx
  unsigned int v9; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  v9 = 0;
  if ( *(_DWORD *)(a3 + 12) )
  {
    PageFileInformation = -1073741811;
  }
  else
  {
    v6 = 40;
    if ( *(_DWORD *)(a3 + 8) >= 0x28u )
    {
      if ( a2 )
      {
        ProbeForWrite(*(volatile void **)a3, *(unsigned int *)(a3 + 8), 8u);
      }
      PageFileInformation = MmGetPageFileInformation(a1, *(int **)a3, *(_DWORD *)(a3 + 8), a2, 1, &v9);
      if ( PageFileInformation >= 0 )
      {
        PageFileInformation = 0;
      }
      v6 = v9;
    }
    else
    {
      PageFileInformation = -1073741820;
    }
  }
  *(_DWORD *)(a3 + 8) = v6;
  return (unsigned int)PageFileInformation;
}
