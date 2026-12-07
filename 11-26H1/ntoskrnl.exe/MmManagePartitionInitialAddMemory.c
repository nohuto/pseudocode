/*
 * XREFs of MmManagePartitionInitialAddMemory
 * Callers:
 *     NtManagePartition
 * Callees:
 *     MiHotAddPartitionMemory
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiValidatePartitionInitialAddMemory
 */

__int64 __fastcall MmManagePartitionInitialAddMemory(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  int v4; // r14d
  __int64 v5; // rbx
  int v9; // ebp
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rdi
  __int64 v12; // r15
  int v13; // eax
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  __int64 result; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)a2;
  v5 = 0LL;
  v17 = 0LL;
  v9 = MiValidatePartitionInitialAddMemory((__int64)a1, (int *)a2, a3, a4);
  if ( v9 < 0 )
  {
    goto LABEL_8;
  }
  v11 = *a1;
  v12 = 0LL;
  if ( (v4 & 0x10) != 0 )
  {
    *(_DWORD *)a2 = v4 & 0xFFFFFFEE | 1;
    v13 = MiSpecialPurposeMemoryChangePrepare(v11, (_OWORD *)(a2 + 16), &v17, v10);
    v5 = v17;
    v9 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_6;
    }
    v12 = v11;
    v11 = *(_QWORD *)(v17 + 64);
  }
  v9 = MiHotAddPartitionMemory(v11, (__int64 *)(a3 + 48), (int *)a2);
LABEL_6:
  if ( v5 )
  {
    MiSpecialPurposeMemoryTypeDereference(v12, v5, v14, v15);
  }
LABEL_8:
  result = (unsigned int)v9;
  *(_DWORD *)a2 = v4;
  return result;
}
