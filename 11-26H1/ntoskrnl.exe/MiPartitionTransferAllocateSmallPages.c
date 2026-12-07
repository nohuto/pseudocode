/*
 * XREFs of MiPartitionTransferAllocateSmallPages
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 * Callees:
 *     ExFreePoolWithTag
 *     MiAddMdlToPartitionTree
 *     MiAllocatePagesForMdl
 *     MiFreePagesFromMdl
 */

__int64 __fastcall MiPartitionTransferAllocateSmallPages(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v2; // rsi
  int v4; // edi
  unsigned __int64 v5; // r15
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *PagesForMdl; // rax
  unsigned int *v13; // rbp

  v1 = *(_DWORD *)(a1 + 28);
  v2 = 16LL;
  v4 = *(_DWORD *)(a1 + 32) & 1 | (2 * !(*(_BYTE *)(a1 + 28) & 1));
  v5 = -(__int64)((v1 & 4) != 0) & 0x100000000LL;
  if ( (v1 & 0x10) != 0 )
  {
    v6 = v4 | 0x400050;
    v2 = 0x40000LL;
    v7 = (v1 & 0x400) != 0 ? 0x40000000LL : 0x200000LL;
    goto LABEL_12;
  }
  if ( (v1 & 0x2000) != 0 )
  {
    if ( (v1 & 0x400) == 0 )
    {
      v6 = v4 | 0x400050;
      v7 = 0x10000LL;
      goto LABEL_12;
    }
    return 3221225626LL;
  }
  if ( (v1 & 0x40) != 0 )
  {
    if ( (v1 & 0x400) == 0 )
    {
      v6 = v4 | 0x400050;
      v2 = 512LL;
      v7 = 0x200000LL;
      goto LABEL_12;
    }
    return 3221225626LL;
  }
  if ( (v1 & 0x500) != 0 )
  {
    v6 = v4 | 0x400050;
    v2 = 0x40000LL;
    v7 = 0x40000000LL;
  }
  else
  {
    v6 = v4 | 0x400010;
    v2 = 0xFFFFFLL;
    v7 = 0LL;
  }
LABEL_12:
  while ( 1 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(_QWORD *)(a1 + 64);
    if ( v9 == v8 )
    {
      break;
    }
    v10 = v8 - v9;
    CurrentThread = KeGetCurrentThread();
    if ( v10 > v2 )
    {
      v10 = v2;
    }
    PagesForMdl = (unsigned int *)MiAllocatePagesForMdl(
                                    *(_QWORD *)a1,
                                    v5,
                                    0xFFFFFFFFFFFFFFFFuLL,
                                    v7,
                                    v10 << 12,
                                    1,
                                    *(_DWORD *)(a1 + 24),
                                    v6,
                                    CurrentThread->ApcState.Process,
                                    0LL);
    v13 = PagesForMdl;
    if ( PagesForMdl )
    {
      if ( !(unsigned int)MiAddMdlToPartitionTree((__int64 *)(a1 + 40), (__int64)PagesForMdl, v6) )
      {
        MiFreePagesFromMdl((ULONG_PTR)v13, 0, 0xBu, 0LL);
        ExFreePoolWithTag(v13, 0);
        return 3221225626LL;
      }
      *(_QWORD *)(a1 + 64) += (unsigned __int64)v13[10] >> 12;
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      if ( (v6 & 0x40) == 0 )
      {
        return 3221225626LL;
      }
      v6 = v6 & 0xFFFFFF9F | 0x20;
    }
  }
  return 0LL;
}
