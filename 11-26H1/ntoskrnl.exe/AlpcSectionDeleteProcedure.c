/*
 * XREFs of AlpcSectionDeleteProcedure
 * Callers:
 *     <none>
 * Callees:
 *     AlpcDeleteBlobByHandle
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpRemoveResourcePort
 *     AlpcpUnlockBlob
 *     ObfDereferenceObject
 */

char __fastcall AlpcSectionDeleteProcedure(
        _QWORD *BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v5; // rcx
  char result; // al
  void *v7; // rdi
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9

  v5 = (_QWORD *)BugCheckParameter2[2];
  if ( v5 )
  {
    result = AlpcDeleteBlobByHandle(v5, BugCheckParameter2[3], (__int64)BugCheckParameter2, a4);
    BugCheckParameter2[2] = 0LL;
  }
  v7 = (void *)BugCheckParameter2[5];
  if ( v7 )
  {
    AlpcpLockForCachedReferenceBlob((ULONG_PTR)BugCheckParameter2);
    AlpcpRemoveResourcePort((__int64)v7, (__int64)BugCheckParameter2, v8, v9);
    BugCheckParameter2[5] = 0LL;
    AlpcpUnlockBlob((ULONG_PTR)BugCheckParameter2);
    return ObfDereferenceObject(v7);
  }
  return result;
}
