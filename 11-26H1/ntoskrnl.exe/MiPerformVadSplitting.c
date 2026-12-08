/*
 * XREFs of MiPerformVadSplitting
 * Callers:
 *     MiDeletePartialVad
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiAdvanceVadView
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiInsertVad
 *     MiLockNestedVad
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiPostInsertVad
 *     MiUnlockNestedVad
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     PsReturnProcessPagedPoolQuota
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

unsigned __int64 __fastcall MiPerformVadSplitting(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rbp
  unsigned __int64 v3; // rdi
  ULONG_PTR v4; // rsi
  int v5; // ebx
  ULONG_PTR v6; // r14
  __int64 v7; // r15
  unsigned __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // r8
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  ULONG_PTR v15; // rbx
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int64 result; // rax
  int v19; // ebx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rdi
  ULONG_PTR v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // r10
  unsigned __int64 v27; // rbx
  __int64 v28; // r12
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-78h]
  unsigned __int64 v30; // [rsp+38h] [rbp-70h]
  struct _KTHREAD *CurrentThread; // [rsp+40h] [rbp-68h]
  KIRQL v32; // [rsp+B0h] [rbp+8h]
  int v33; // [rsp+B8h] [rbp+10h]
  int v34; // [rsp+C0h] [rbp+18h]
  ULONG_PTR BugCheckParameter1; // [rsp+C8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)a1;
  CurrentThread = KeGetCurrentThread();
  v5 = *(_DWORD *)(v2 + 48);
  BugCheckParameter1 = (ULONG_PTR)CurrentThread->ApcState.Process;
  v30 = *(_QWORD *)(a1 + 32);
  BugCheckParameter3 = 0LL;
  v34 = v1;
  v33 = v5;
  if ( v1 == 1 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *(_QWORD *)a1;
    if ( v1 == 2 )
    {
      v4 = 0LL;
    }
    else
    {
      v4 = *(_QWORD *)v4;
    }
  }
  if ( (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    v8 = 0LL;
    v7 = 0x7FFFFFFFDLL;
  }
  else
  {
    v7 = 0LL;
    v8 = *(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32);
  }
  if ( v1 == 3 )
  {
    v9 = v6;
    if ( (*(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32))
       - (*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32))
       + 1 > (*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32))
           - (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32))
           + 1 )
    {
      v9 = v4;
    }
    MiLockNestedVad(v9);
  }
  else
  {
    v9 = 0LL;
  }
  LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, BugCheckParameter1);
  if ( v8 )
  {
    v19 = v5 & 0x80000;
    if ( v19 )
    {
      v10 = MiComputePageCommitment(v3, v30, v2, 0LL, 0LL);
    }
    else
    {
      v20 = ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v21 = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v22 = MiCountSharedPages(v2, v20, v21);
      v23 = v21 - v20;
      v19 = 0;
      v10 = (v23 >> 3) - v22 + 1;
    }
    if ( v34 == 1 )
    {
      v11 = v7;
      v7 = v8 - v10;
    }
    else if ( v34 == 2 )
    {
      v11 = v8 - v10;
    }
    else
    {
      v25 = *(unsigned int *)(v9 + 24);
      v26 = ((*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32)) << 12) | 0xFFF;
      if ( v19 )
      {
        v7 = MiComputePageCommitment(
               (v25 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12,
               v26,
               v9,
               0LL,
               0LL);
      }
      else
      {
        v27 = ((8 * (v25 | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32))) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v7 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL - v27) >> 3)
           - MiCountSharedPages(v9, v27, ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)
           + 1;
      }
      v28 = v8 - v7 - v10;
      if ( v9 == v6 )
      {
        v11 = v7;
        v7 = v28;
      }
      else
      {
        v11 = v28;
      }
    }
  }
  else
  {
    v10 = 0LL;
    v11 = v7;
  }
  if ( v6 )
  {
    if ( (*(unsigned int *)(v6 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      *(_DWORD *)(v6 + 52) = -3;
      *(_BYTE *)(v6 + 34) = 7;
    }
    else
    {
      *(_DWORD *)(v6 + 52) = v11;
      *(_BYTE *)(v6 + 34) = BYTE4(v11);
    }
    v13 = *(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32);
    v12 = 8 * (v13 - (*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32))) + 8;
  }
  else
  {
    v12 = 0LL;
    v13 = 0LL;
  }
  if ( v4 )
  {
    if ( (*(unsigned int *)(v4 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 34) << 32)) == 0x7FFFFFFFDLL )
    {
      *(_DWORD *)(v4 + 52) = -3;
      *(_BYTE *)(v4 + 34) = 7;
    }
    else
    {
      *(_DWORD *)(v4 + 52) = v7;
      *(_BYTE *)(v4 + 34) = BYTE4(v7);
    }
    v12 += 8
         * ((*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32))
          - (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)))
         + 8;
  }
  v32 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)(BugCheckParameter1 + 1024));
  MiLockVadTree(3);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
  if ( v6 )
  {
    v14 = v13 + 1;
    v15 = BugCheckParameter1;
    *(_DWORD *)(v2 + 24) = v14;
    *(_BYTE *)(v2 + 32) = BYTE4(v14);
    MiInsertVad(v6, BugCheckParameter1, 3);
  }
  else
  {
    v15 = BugCheckParameter1;
  }
  if ( v4 )
  {
    v16 = (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) - 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(v4 + 24) - 1;
    *(_BYTE *)(v2 + 33) = BYTE4(v16);
    MiInsertVad(v4, v15, 3);
  }
  if ( (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) == 0x7FFFFFFFDLL )
  {
    *(_DWORD *)(v2 + 52) = -3;
    *(_BYTE *)(v2 + 34) = 7;
  }
  else
  {
    if ( (v33 & 0x80000) == 0
      && (*(unsigned int *)(v2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 34) << 32)) < 0x7FFFFFFFDLL )
    {
      v24 = 0LL;
      if ( v12 )
      {
        v24 = v12;
      }
      BugCheckParameter3 = v24;
    }
    *(_DWORD *)(v2 + 52) = v10;
    *(_BYTE *)(v2 + 34) = BYTE4(v10);
  }
  MiAdvanceVadView(v2, 0LL, 8);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
  MiUnlockVadTree(3, 0x11u);
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)(v15 + 1024), v32);
  if ( v6 )
  {
    MiPostInsertVad(v6, v17, 0LL);
  }
  if ( v4 )
  {
    MiPostInsertVad(v4, v17, 0LL);
  }
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, v15);
  if ( v9 )
  {
    MiUnlockNestedVad(v9);
  }
  result = BugCheckParameter3;
  if ( BugCheckParameter3 )
  {
    return PsReturnProcessPagedPoolQuota(v15, BugCheckParameter3);
  }
  return result;
}
