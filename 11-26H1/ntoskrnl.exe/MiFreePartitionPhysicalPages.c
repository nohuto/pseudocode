/*
 * XREFs of MiFreePartitionPhysicalPages
 * Callers:
 *     MiDeletePartitionResources
 * Callees:
 *     MiIncreaseCommitLimits
 *     MiReturnCommit
 *     MiReturnPartitionPagesToParent
 *     MiReturnResident
 */

void __fastcall MiFreePartitionPhysicalPages(_QWORD *a1, ULONG_PTR *a2)
{
  ULONG_PTR BugCheckParameter4; // rdi
  __int64 v5; // rcx
  unsigned int i; // eax
  ULONG_PTR v7; // r8
  ULONG_PTR v8; // r9
  unsigned __int64 v9; // rdx
  ULONG_PTR v10; // rcx
  ULONG_PTR v11; // r8
  __int64 v12; // r11
  unsigned __int64 v13; // rdx

  BugCheckParameter4 = a1[2786];
  MiReturnPartitionPagesToParent(a1);
  v5 = a1[2];
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v7 = *(_QWORD *)(v5 + 14176);
    if ( v7 )
    {
      KeBugCheckEx(0x1Au, 0x41008uLL, v7, 0LL, 0LL);
    }
    v5 += 56320LL;
  }
  v8 = a1[2808];
  v9 = a1[2816];
  v10 = a1[2786];
  if ( a1[930] )
  {
    KeBugCheckEx(0x1Au, 0x41006uLL, BugCheckParameter4, v10, a1[2808]);
  }
  if ( v10 )
  {
    KeBugCheckEx(0x1Au, 0x41005uLL, BugCheckParameter4, v10, a1[2808]);
  }
  if ( v8 )
  {
    KeBugCheckEx(0x1Au, 0x41004uLL, BugCheckParameter4, v8, 0LL);
  }
  v11 = a1[2888];
  if ( v11 )
  {
    KeBugCheckEx(0x1Au, 0x41009uLL, v11, a1[2931], BugCheckParameter4);
  }
  if ( v9 != BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x41003uLL, BugCheckParameter4, a1[2816], a1[2931]);
  }
  MiReturnResident((__int64)a2, v9);
  v13 = a1[2931];
  if ( a2 == &MiSystemPartition )
  {
    MiReturnCommit((__int64)a2, v13, 0);
  }
  else
  {
    MiIncreaseCommitLimits((__int64)a2, v13, v13, 0LL, v12, v12);
  }
}
