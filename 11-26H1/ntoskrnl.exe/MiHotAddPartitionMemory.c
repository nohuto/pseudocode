/*
 * XREFs of MiHotAddPartitionMemory
 * Callers:
 *     MmManagePartitionInitialAddMemory
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiDeletePartitionPageNode
 *     MiFreePartitionTree
 *     MiInsertPartitionPages
 *     MiUpdatePartitionLargePfnBitMap
 *     RtlAreBitsClearEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiHotAddPartitionMemory(__int64 a1, __int64 *a2, int *a3)
{
  int *v4; // r13
  ULONG_PTR *v5; // r12
  int v6; // r9d
  __int64 v7; // r14
  unsigned int v8; // eax
  int v9; // r15d
  int updated; // esi
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx
  unsigned int v14; // edi
  unsigned __int64 v15; // r12
  int v16; // eax
  int v17; // edi
  int v18; // edi
  int v19; // ecx
  int v20; // ecx
  int v21; // r15d
  struct _LIST_ENTRY *v22; // rbx
  struct _LIST_ENTRY *Flink; // rax
  int v24; // r13d
  __int16 v25; // di
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v27; // r14
  struct _LIST_ENTRY *v28; // rax
  int v29; // eax
  struct _LIST_ENTRY v30; // [rsp+28h] [rbp-69h] BYREF
  int v31; // [rsp+40h] [rbp-51h]
  __int128 v32; // [rsp+48h] [rbp-49h] BYREF
  __int128 v33; // [rsp+58h] [rbp-39h]
  _QWORD v34[2]; // [rsp+68h] [rbp-29h] BYREF
  char v35; // [rsp+78h] [rbp-19h]
  unsigned int v36; // [rsp+7Ch] [rbp-15h]
  int v37; // [rsp+80h] [rbp-11h]
  unsigned __int64 v38; // [rsp+98h] [rbp+7h]
  __int64 v39; // [rsp+A0h] [rbp+Fh]
  unsigned int v42; // [rsp+110h] [rbp+7Fh]

  v4 = a3;
  v5 = (ULONG_PTR *)a1;
  v32 = 0LL;
  v33 = 0LL;
  memset_0(v34, 0, 0x48uLL);
  v6 = *v4;
  v30.Flink = 0LL;
  if ( (v6 & 0x20) != 0 )
  {
    v7 = 512LL;
  }
  else
  {
    v7 = 0x40000LL;
    if ( (v6 & 0x40) == 0 )
    {
      v8 = 0;
      if ( (v6 & 4) != 0 )
      {
        v8 = 0x40000;
      }
      v7 = v8;
    }
  }
  *((_QWORD *)v4 + 1) = 0LL;
  if ( (v6 & 1) != 0 )
  {
    v9 = 1;
  }
  else
  {
    if ( (v6 & 4) != 0 )
    {
      updated = -1073741584;
      goto LABEL_11;
    }
    v9 = 0;
  }
  v12 = v4[1];
  v13 = 0LL;
  v14 = 0;
  v42 = v12;
  while ( v14 < v12 )
  {
    v15 = a2[1];
    if ( !MiAddRangeToPartitionTree((__int64 *)&v30, *a2, v15, 0) )
    {
      v5 = (ULONG_PTR *)a1;
      updated = -1073741670;
      goto LABEL_11;
    }
    v12 = v42;
    v13 += v15;
    ++v14;
    a2 += 2;
  }
  v16 = *v4;
  v5 = (ULONG_PTR *)a1;
  if ( (*v4 & 4) != 0 )
  {
    v35 = 1;
    v36 = (v16 & 2 | 4u) >> 1;
  }
  else
  {
    updated = MiUpdatePartitionLargePfnBitMap(a1, &v30);
    if ( updated < 0 )
    {
      goto LABEL_11;
    }
  }
  v17 = DWORD2(v33);
  updated = 0;
  if ( v9 )
  {
    v20 = (*v4 & 8) != 0 ? 0x20 : 0;
    v21 = *v4 & 2;
    if ( !v21 )
    {
      v17 = DWORD2(v33) | 0x40;
    }
    v34[0] = a1;
    v39 = v7;
    v18 = v17 | 0x80;
    v31 = v18;
    v22 = 0LL;
    Flink = v30.Flink;
    DWORD2(v33) = v18;
    while ( Flink )
    {
      v22 = Flink;
      Flink = Flink->Flink;
    }
    if ( v22 )
    {
      v24 = 0;
      v25 = v20;
      do
      {
        Blink = v22->Blink;
        v27 = v22;
        if ( Blink )
        {
          v22 = v22->Blink;
          if ( Blink->Flink )
          {
            do
            {
              v22 = v22->Flink;
            }
            while ( v22->Flink );
          }
        }
        else
        {
          do
          {
            v28 = v22;
            v22 = (struct _LIST_ENTRY *)((unsigned __int64)v22[1].Flink & 0xFFFFFFFFFFFFFFFCuLL);
          }
          while ( v22 && v22->Flink != v28 );
        }
        if ( !v24 )
        {
          MiActOnPartitionNodePages(v27, 12 - (v21 != 0), v25, (__int64)v34);
          if ( v37 < 0 )
          {
            updated = v37;
            if ( v21 && RtlAreBitsClearEx((unsigned __int64 *)&v27[2], 0LL, (unsigned __int64)v27[2].Flink) )
            {
              v22 = v27;
            }
            v24 = 1;
          }
          if ( v21 )
          {
            continue;
          }
        }
        RtlAvlRemoveNode(&v30, (__int64)v27);
        MiDeletePartitionPageNode((PVOID *)&v27->Flink);
      }
      while ( v22 );
      v18 = v31;
      v4 = a3;
      v5 = (ULONG_PTR *)a1;
    }
    v13 = v38;
    if ( v38 )
    {
      IoUpdateDumpPhysicalRanges();
      v19 = 12 - (v21 != 0);
      goto LABEL_49;
    }
LABEL_11:
    MiFreePartitionTree((__int64)v5, (__int64 *)&v30, 0, 0);
    return (unsigned int)updated;
  }
  v18 = DWORD2(v33) | 2;
  v19 = 14;
  DWORD2(v33) |= 2u;
LABEL_49:
  v29 = *v4;
  if ( (*v4 & 2) == 0 )
  {
    DWORD2(v33) = v18 | 1;
  }
  *(_QWORD *)&v32 = &v30;
  if ( (v29 & 4) != 0 || v5 == &MiSystemPartition )
  {
    MiFreePartitionTree((__int64)v5, (__int64 *)&v30, 0, 0);
  }
  else if ( v19 != 12 )
  {
    MiInsertPartitionPages(&MiSystemPartition, v5, (__int64)&v32, v13);
  }
  *((_QWORD *)v4 + 1) = v13;
  return (unsigned int)updated;
}
