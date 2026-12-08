/*
 * XREFs of MiRemoveUserPhysicalPagesView
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockAweVadsExclusive
 *     MiUnlockAweVadsExclusive
 *     RtlAvlRemoveNode
 */

_QWORD *__fastcall MiRemoveUserPhysicalPagesView(__int64 a1)
{
  _QWORD *result; // rax
  struct _KTHREAD *CurrentThread; // r14
  volatile _KAFFINITY_EX *ActiveProcessors; // rdi
  __int64 v5; // rcx
  struct _LIST_ENTRY *v6; // r15
  __int64 v7; // r9
  _QWORD *v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // r8
  LONG *v11; // rdi
  KIRQL v12; // si

  if ( (*(_DWORD *)(a1 + 48) & 0x880000) == 0x880000 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  ActiveProcessors = CurrentThread->ApcState.Process[2].ActiveProcessors;
  MiLockAweVadsExclusive(CurrentThread);
  v5 = *(unsigned int *)(a1 + 24);
  v6 = (struct _LIST_ENTRY *)&ActiveProcessors[4].StaticBitmap[30];
  v7 = *(unsigned __int8 *)(a1 + 32);
  v8 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
  v9 = v5 | (v7 << 32);
  while ( v8 )
  {
    v10 = v8[3];
    if ( v9 > (*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) )
    {
      v8 = (_QWORD *)v8[1];
    }
    else
    {
      if ( v9 >= (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32)) )
      {
        break;
      }
      v8 = (_QWORD *)*v8;
    }
  }
  v11 = (LONG *)&ActiveProcessors[5].8;
  v12 = ExAcquireSpinLockExclusive(v11);
  RtlAvlRemoveNode(v6, (__int64)v8);
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v12);
  }
  MiUnlockAweVadsExclusive(CurrentThread);
  result = v8 - 2;
  v8[2] = 0LL;
  return result;
}
