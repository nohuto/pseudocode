/*
 * XREFs of MiDecrementCloneBlockReference
 * Callers:
 *     MiCopyOnWriteCombineCloneDereference
 *     MiCopyOnWriteUpdatePte
 *     MiDecommitHandleProtoFormatPte
 *     MiDecommitSharedPageTail
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecrementCloneBlock
 *     MiDeleteCloneDescriptor
 */

__int64 __fastcall MiDecrementCloneBlockReference(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        __int64 a3)
{
  struct _KTHREAD *v5; // rcx
  unsigned int v6; // eax
  signed __int64 v7; // rsi
  unsigned int v8; // r14d
  int v9; // ebp
  bool v10; // zf
  signed __int64 v11; // rax
  int v13; // [rsp+60h] [rbp+18h] BYREF

  v5 = *(struct _KTHREAD **)(a3 + 624);
  if ( v5 && v5 != KeGetCurrentThread() )
  {
    KeBugCheckEx(0x1Au, 0x61945uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  v6 = MiDecrementCloneBlock(
         *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 24LL),
         a3 + 1024,
         BugCheckParameter3,
         *(_QWORD *)(*(_QWORD *)(a3 + 1040) + 1192LL) > *(_QWORD *)(BugCheckParameter2 + 96),
         &v13);
  v7 = *(_QWORD *)(BugCheckParameter2 + 48);
  v8 = v6;
  v9 = 0;
  do
  {
    if ( v7 == 1 )
    {
      v9 = 1;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(a3 + 1040) + 1280LL));
    }
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 48), v7 - 1, v7);
    v10 = v7 == v11;
    v7 = v11;
  }
  while ( !v10 );
  if ( v11 == 1 )
  {
    MiDeleteCloneDescriptor(a3, (_SLIST_ENTRY *)BugCheckParameter2);
  }
  if ( v9 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(a3 + 1040) + 1280LL));
  }
  return v8;
}
