/*
 * XREFs of ExpAllocateHandleTableEntrySlow
 * Callers:
 *     ExCreateHandleEx
 *     ExDupHandleTable
 * Callees:
 *     ExpAllocateLowLevelTable
 *     ExpAllocateMidLevelTable
 *     ExpAllocateTablePagedPool
 *     ExpFreeTablePagedPool
 *     ExpInsertLowLevelTableIntoFreeList
 */

char __fastcall ExpAllocateHandleTableEntrySlow(unsigned int *a1, struct _KTHREAD *a2)
{
  unsigned __int64 v3; // rbx
  char v4; // al
  unsigned __int64 v5; // r14
  int v7; // eax
  struct _LIST_ENTRY *LowLevelTable; // rax
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned __int64 v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 TablePagedPool; // rsi
  _QWORD *v16; // rax
  struct _LIST_ENTRY *v17; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = *((_QWORD *)a1 + 1);
  v5 = *((_QWORD *)a1 + 1) & 0xFFFFFFFFFFFFFFFCuLL;
  v17 = 0LL;
  v7 = v4 & 3;
  if ( !v7 )
  {
    v13 = (unsigned __int64)ExpAllocateMidLevelTable((__int64)a1, &v17, v3);
    if ( !v13 )
    {
      return 0;
    }
    *(_QWORD *)(v13 + 8) = *(_QWORD *)v13;
    *(_QWORD *)v13 = v5;
    _InterlockedExchange64((volatile __int64 *)a1 + 1, v13 | 1);
    goto LABEL_13;
  }
  if ( v7 == 1 )
  {
    if ( (unsigned int)v3 < 0x80000 )
    {
      LowLevelTable = (struct _LIST_ENTRY *)ExpAllocateLowLevelTable((__int64)a1, (unsigned int)v3);
      if ( LowLevelTable )
      {
        *(_QWORD *)(v5 + 8 * (v3 >> 10)) = LowLevelTable;
LABEL_6:
        ExpInsertLowLevelTableIntoFreeList((volatile signed __int32 *)a1, LowLevelTable, a2, a2 != 0LL);
        return 1;
      }
      return 0;
    }
    TablePagedPool = (unsigned __int64)ExpAllocateTablePagedPool(*((_QWORD *)a1 + 2), 0x400uLL);
    if ( !TablePagedPool )
    {
      return 0;
    }
    v16 = ExpAllocateMidLevelTable((__int64)a1, &v17, v3);
    if ( !v16 )
    {
      ExpFreeTablePagedPool(*((_QWORD *)a1 + 2), (PVOID)TablePagedPool, 0x400uLL);
      return 0;
    }
    *(_QWORD *)TablePagedPool = v5;
    *(_QWORD *)(TablePagedPool + 8) = v16;
    _InterlockedExchange64((volatile __int64 *)a1 + 1, TablePagedPool | 2);
LABEL_13:
    LowLevelTable = v17;
    goto LABEL_6;
  }
  v10 = (unsigned int)v3 >> 19;
  if ( (unsigned int)v10 >= 0x80 )
  {
    return 0;
  }
  v11 = *(_QWORD *)(v5 + 8 * v10);
  v12 = (unsigned int)v10;
  if ( !v11 )
  {
    v14 = ExpAllocateMidLevelTable((__int64)a1, &v17, v3);
    if ( !v14 )
    {
      return 0;
    }
    *(_QWORD *)(v5 + 8 * v12) = v14;
    goto LABEL_13;
  }
  LowLevelTable = (struct _LIST_ENTRY *)ExpAllocateLowLevelTable((__int64)a1, v3);
  if ( LowLevelTable )
  {
    *(_QWORD *)(v11 + 8 * ((v3 >> 10) & 0x1FF)) = LowLevelTable;
    goto LABEL_6;
  }
  return 0;
}
