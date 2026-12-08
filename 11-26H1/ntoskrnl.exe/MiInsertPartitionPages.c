/*
 * XREFs of MiInsertPartitionPages
 * Callers:
 *     MiHotAddPartitionMemory
 *     MiPartitionTransferAllocateFinish
 *     MmRemovePhysicalMemory
 * Callees:
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiChargeExposedCommitOnly
 *     MiClearPartitionPageBitMap
 *     MiComputeCommitThresholds
 *     MiDeletePartitionPageNodes
 *     MiDuplicatePartitionNodeTree
 *     MiFreePartitionTree
 *     MiInitializeHugePfnDatabase
 *     MiInsertHugeRangeInPartition
 *     MiInsertPartitionPageNodes
 *     MiReflectCommitRemovedFromPartition
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiUpdatePartitionLargePfnBitMap
 *     RtlAvlRemoveNode
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall MiInsertPartitionPages(ULONG_PTR *a1, ULONG_PTR *a2, __int64 a3, unsigned __int64 a4)
{
  ULONG_PTR *v5; // r15
  struct _LIST_ENTRY *v8; // r12
  char v9; // al
  int updated; // edi
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v12; // rbx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v14; // rcx
  struct _LIST_ENTRY *v15; // rax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  struct _LIST_ENTRY *v19; // rax
  struct _LIST_ENTRY *v20; // rcx
  struct _LIST_ENTRY *v21; // rbx
  __m128i v22; // xmm0
  __int64 v23; // xmm1_8
  struct _LIST_ENTRY *v24; // rax
  struct _LIST_ENTRY *v25; // rax
  struct _LIST_ENTRY *v26; // r14
  struct _LIST_ENTRY *v27; // rax
  struct _LIST_ENTRY *v28; // rax
  struct _LIST_ENTRY *v29; // rbx
  struct _LIST_ENTRY *v30; // rax
  struct _LIST_ENTRY *v31; // r13
  struct _LIST_ENTRY *v32; // r15
  struct _LIST_ENTRY *v33; // rax
  struct _LIST_ENTRY *v34; // r15
  int inserted; // eax
  __m128i v37[4]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v38; // [rsp+60h] [rbp-39h]
  _QWORD v39[2]; // [rsp+70h] [rbp-29h] BYREF
  __m128i v40; // [rsp+80h] [rbp-19h]
  __m128i v41; // [rsp+90h] [rbp-9h]
  __m128i v42; // [rsp+A0h] [rbp+7h]
  __int64 v43; // [rsp+B0h] [rbp+17h]
  __int64 v44; // [rsp+100h] [rbp+67h] BYREF
  ULONG_PTR *v45; // [rsp+108h] [rbp+6Fh]

  v45 = a2;
  v5 = a2;
  memset_0(v37, 0, 0x48uLL);
  memset_0(v39, 0, 0x48uLL);
  v8 = *(struct _LIST_ENTRY **)a3;
  v9 = *(_DWORD *)(a3 + 24) & 0xC;
  v44 = 0LL;
  v37[0].m128i_i64[1] = (__int64)a1;
  v37[0].m128i_i64[0] = (__int64)v5;
  if ( v9 == 4 && !(unsigned int)MiDuplicatePartitionNodeTree(&v44, v8) )
  {
    goto LABEL_3;
  }
  updated = 0;
  if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
  {
    Flink = v8->Flink;
    v12 = 0LL;
    while ( Flink )
    {
      v12 = Flink;
      Flink = Flink->Flink;
    }
    while ( v12 )
    {
      Blink = v12->Blink;
      v14 = v12;
      if ( Blink )
      {
        v12 = v12->Blink;
        if ( Blink->Flink )
        {
          do
          {
            v12 = v12->Flink;
          }
          while ( v12->Flink );
        }
      }
      else
      {
        do
        {
          v15 = v12;
          v12 = (struct _LIST_ENTRY *)((unsigned __int64)v12[1].Flink & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v12 && v12->Flink != v15 );
      }
      MiActOnPartitionNodePages(v14, 0xAu, 0, (__int64)v37);
    }
  }
  v16 = *(_DWORD *)(a3 + 24) & 0x10;
  if ( (*(_DWORD *)(a3 + 24) & 8) != 0 )
  {
    if ( v16 )
    {
      updated = MiUpdatePartitionLargePfnBitMap((__int64)a1, v8);
      if ( updated < 0 )
      {
        goto LABEL_73;
      }
    }
  }
  else
  {
    if ( v16 )
    {
      if ( !(unsigned int)MiInitializeHugePfnDatabase() )
      {
LABEL_3:
        updated = -1073741670;
        goto LABEL_73;
      }
      *(_DWORD *)(a3 + 24) |= 4u;
      updated = MiFreePartitionTree((__int64)v5, (__int64 *)v8, *(_DWORD *)(a3 + 24), 1);
      if ( updated < 0 )
      {
        MiFreePartitionTree((__int64)a1, (__int64 *)v8, 1025, 1);
        goto LABEL_73;
      }
      v5 = 0LL;
      v45 = 0LL;
      v8 = 0LL;
    }
    v17 = *(_DWORD *)(a3 + 24);
    if ( a1 == &MiSystemPartition )
    {
      if ( (v17 & 0x84) == 0 )
      {
        MiChargeExposedCommitOnly((__int64)a1, a4);
      }
    }
    else
    {
      if ( (v17 & 0x10) == 0 )
      {
        MiClearPartitionPageBitMap((__int64)a1, v8);
      }
      MiReflectCommitRemovedFromPartition((__int64)a1, a4);
    }
  }
  if ( v5 != &MiSystemPartition )
  {
    goto LABEL_54;
  }
  updated = MiFreePartitionTree((__int64)v5, (__int64 *)v8, *(_DWORD *)(a3 + 24), 1);
  if ( (*(_DWORD *)(a3 + 24) & 4) != 0 )
  {
    MiRemovePhysicalMemoryBatchComplete();
  }
  if ( updated < 0 )
  {
    v18 = *(_DWORD *)(a3 + 24);
    if ( (v18 & 0x10) != 0 )
    {
      v19 = v8->Flink;
      v20 = 0LL;
      while ( v19 )
      {
        v20 = v19;
        v19 = v19->Flink;
      }
      MiInsertHugeRangeInPartition((__int64)v20[1].Blink & 0x3FFFFFFFFFFFFFFFLL, 0);
      goto LABEL_73;
    }
    v5 = a1;
    v21 = 0LL;
    v39[1] = v37[0].m128i_i64[0];
    v40 = v37[1];
    v22 = v37[3];
    v41 = v37[2];
    v23 = v38;
    v39[0] = _mm_srli_si128(v37[0], 8).m128i_u64[0];
    *(_DWORD *)(a3 + 24) = v18 & 0xFFFFFFFB;
    v42 = v22;
    v43 = v23;
    v24 = v8->Flink;
    v45 = a1;
    while ( v24 )
    {
      v21 = v24;
      v24 = v24->Flink;
    }
    while ( v21 )
    {
      v25 = v21->Blink;
      v26 = v21;
      if ( v25 )
      {
        v21 = v21->Blink;
        if ( v25->Flink )
        {
          do
          {
            v21 = v21->Flink;
          }
          while ( v21->Flink );
        }
      }
      else
      {
        do
        {
          v27 = v21;
          v21 = (struct _LIST_ENTRY *)((unsigned __int64)v21[1].Flink & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v21 && v21->Flink != v27 );
      }
      RtlNumberOfSetBitsEx((__int64 *)&v26[2]);
      if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
      {
        MiActOnPartitionNodePages(v26, 0xAu, 0, (__int64)v39);
      }
    }
LABEL_54:
    if ( v5 )
    {
      v28 = v8->Flink;
      v29 = 0LL;
      while ( v28 )
      {
        v29 = v28;
        v28 = v28->Flink;
      }
      if ( v29 )
      {
        do
        {
          v30 = v29->Blink;
          v31 = v29;
          v32 = v29;
          if ( v30 )
          {
            v29 = v29->Blink;
            if ( v30->Flink )
            {
              do
              {
                v29 = v29->Flink;
              }
              while ( v29->Flink );
            }
          }
          else
          {
            do
            {
              v33 = v29;
              v29 = (struct _LIST_ENTRY *)((unsigned __int64)v29[1].Flink & 0xFFFFFFFFFFFFFFFCuLL);
            }
            while ( v29 && v29->Flink != v33 );
          }
          RtlAvlRemoveNode(v8, (__int64)v31);
          v34 = v32[1].Blink;
          inserted = MiInsertPartitionPageNodes(v45, a3, v31, &v44);
          if ( inserted < 0 && updated >= 0 )
          {
            updated = inserted;
            if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
            {
              MiInsertHugeRangeInPartition((unsigned __int64)v34 & 0x3FFFFFFFFFFFFFFFLL, 0);
            }
          }
        }
        while ( v29 );
        v5 = v45;
      }
      if ( (*(_DWORD *)(a3 + 24) & 8) == 0 )
      {
        MiComputeCommitThresholds((__int64)v5, 0);
      }
    }
  }
LABEL_73:
  MiDeletePartitionPageNodes(&v44);
  return (unsigned int)updated;
}
