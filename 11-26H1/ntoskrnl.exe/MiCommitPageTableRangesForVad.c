/*
 * XREFs of MiCommitPageTableRangesForVad
 * Callers:
 *     MiInsertChildVads
 * Callees:
 *     ExFreePoolWithTag
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiCommitPageTablesForVad
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiCommitPageTableRangesForVad(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // r14
  int v5; // ebp
  __int64 Process; // r12
  _QWORD *v7; // r15
  unsigned __int64 i; // rsi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  if ( !v1 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  Process = (__int64)CurrentThread->ApcState.Process;
  --*(_QWORD *)(a1 + 16);
  LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
  do
  {
    v7 = (_QWORD *)*v1;
    for ( i = 0LL; i < v1[1]; ++i )
    {
      v9 = v1[i + 2] & 0xFFFFFFFFFFE00000uLL;
      v5 = MiCommitPageTablesForVad(a1, v9, (v9 + ((v1[i + 2] & 0x1FFFFFLL) << 21)) | 0x1FFFFF, 1);
      if ( v5 < 0 )
      {
        goto LABEL_9;
      }
    }
    v1 = v7;
  }
  while ( v7 );
LABEL_9:
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
  v10 = *(_QWORD **)(a1 + 8);
  if ( v10 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      ExFreePoolWithTag(v10, 0);
      v10 = v11;
    }
    while ( v11 );
  }
  ++*(_QWORD *)(a1 + 16);
  result = (unsigned int)v5;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
