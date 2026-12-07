/*
 * XREFs of ??0VIDMM_PARTITION@@QEAA@PEAU_EPARTITION@@PEAXW4VIDMM_PARTITION_TYPE@@K_K@Z
 * Callers:
 *     CreateAndInitializePartition
 * Callees:
 *     CompareVidMmPartitionByEPartition
 */

__int64 __fastcall VIDMM_PARTITION::VIDMM_PARTITION(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6)
{
  char v6; // bl
  struct _RTL_BALANCED_NODE *v9; // rdi
  struct _RTL_BALANCED_NODE *v10; // rax

  v6 = 0;
  *(_DWORD *)(a1 + 96) = a5;
  *(_QWORD *)(a1 + 104) = a6;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 120) = (2 * (a4 & 3)) | (a4 == 1);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  v9 = VIDMM_PARTITION::_PartitionTree;
  if ( VIDMM_PARTITION::_PartitionTree )
  {
    while ( 1 )
    {
      if ( (int)CompareVidMmPartitionByEPartition(a2, (__int64)v9) < 0 )
      {
        v10 = v9->Children[0];
        if ( !v9->Children[0] )
        {
          break;
        }
      }
      else
      {
        v10 = v9->Children[1];
        if ( !v10 )
        {
          v6 = 1;
          break;
        }
      }
      v9 = v10;
    }
  }
  LOBYTE(a3) = v6;
  RtlAvlInsertNodeEx((__int64)&VIDMM_PARTITION::_PartitionTree, (__int64)v9, a3, a1);
  return a1;
}
