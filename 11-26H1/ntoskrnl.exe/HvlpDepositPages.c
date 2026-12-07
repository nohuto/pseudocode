/*
 * XREFs of HvlpDepositPages
 * Callers:
 *     HvlpAddRemovePhysicalMemory
 *     HvlpCreateRootVirtualProcessor
 *     HvlpHandleInsufficientMemory
 *     HvlpStartLogicalProcessor
 *     PsDispatchIumService
 * Callees:
 *     ExFreePoolWithTag
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     memmove
 *     MmAllocatePartitionNodePagesForMdlEx
 */

__int64 __fastcall HvlpDepositPages(unsigned __int16 a1, __int64 a2, char a3, char a4)
{
  unsigned int v4; // ebp
  char v5; // r15
  char v6; // r14
  PHYSICAL_ADDRESS v7; // rbx
  ULONG Flags; // edi
  unsigned __int16 v9; // ax
  unsigned int v10; // edx
  PMDL PartitionNodePagesForMdl; // rax
  PMDL v12; // r13
  unsigned int v14; // r14d
  unsigned int v15; // ecx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r15
  __int64 v19; // rdx
  int v20; // esi
  void *v21; // r12
  unsigned int v22; // eax
  unsigned int v23; // esi
  __int64 v24; // [rsp+40h] [rbp-68h]
  _BYTE v25[96]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int16 i; // [rsp+B0h] [rbp+8h]

  v4 = 128;
  v5 = a4;
  memset(v25, 0, 28);
  v6 = a3;
  v7.QuadPart = 0x200000LL;
  Flags = 113;
  v9 = *(_WORD *)(KeNodeBlock[a1] + 2);
  for ( i = v9; ; v9 = i )
  {
    v10 = (Flags & 0x20) != 0 ? (v4 + 511) & 0xFFFFFE00 : v4;
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 v7,
                                 v10 << 12,
                                 MmCached,
                                 v9,
                                 Flags,
                                 0LL);
    v12 = PartitionNodePagesForMdl;
    if ( PartitionNodePagesForMdl )
    {
      break;
    }
    if ( (Flags & 0x20) == 0 )
    {
      return 3221225495LL;
    }
    if ( v6 )
    {
      if ( (Flags & 0x40) == 0 )
      {
        return 3221225495LL;
      }
LABEL_20:
      Flags &= ~0x40u;
      continue;
    }
LABEL_19:
    if ( (Flags & 0x40) != 0 )
    {
      goto LABEL_20;
    }
    Flags = Flags & 0xFFFFFFDB | 4;
    v7.QuadPart = 0LL;
  }
  v14 = ((PartitionNodePagesForMdl->ByteCount & 0xFFF) != 0) + (PartitionNodePagesForMdl->ByteCount >> 12);
  v15 = v4 - v14;
  if ( v4 < v14 )
  {
    v15 = 0;
  }
  v4 = v15;
  v16 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v25, 1, 0LL, 8LL);
  *v16 = HvlPartitionId;
  v17 = v5 != 0 ? 0xB7 : 0;
  v18 = 0LL;
  v19 = v17 + 72;
  LODWORD(v24) = v19;
  if ( v14 )
  {
    v20 = HIDWORD(v19);
    v21 = v16 + 1;
    v22 = 511;
    do
    {
      if ( v14 - (unsigned int)v18 < 0x1FF )
      {
        v22 = v20 & 0xFFFFF000;
        v23 = ((_WORD)v14 - (_WORD)v18) & 0xFFF;
      }
      else
      {
        v23 = v20 & 0xFFFFF1FF;
      }
      v20 = v22 | v23;
      HIDWORD(v24) = v20;
      memmove(v21, &v12[1].Next + v18, 8LL * (v20 & 0xFFF));
      HvcallInitiateHypercall(v24, *(__int64 *)&v25[24], 0LL);
      v22 = 511;
      v18 = (unsigned int)(v18 + 511);
    }
    while ( (unsigned int)v18 < v14 );
  }
  HvlpReleaseHypercallPage((unsigned int *)v25, v19);
  ExFreePoolWithTag(v12, 0);
  v6 = a3;
  v5 = a4;
  if ( v4 )
  {
    goto LABEL_19;
  }
  return 0LL;
}
