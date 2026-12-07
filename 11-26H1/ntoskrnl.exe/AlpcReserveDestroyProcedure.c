/*
 * XREFs of AlpcReserveDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     AlpcDeleteBlobByHandle
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpRemoveResourcePort
 *     AlpcpUnlockMessage
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcReserveDestroyProcedure(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  ULONG_PTR v4; // rdi
  _QWORD *v6; // rcx

  v4 = a1[3];
  if ( v4 )
  {
    AlpcpLockForCachedReferenceBlob(a1[3]);
    *(_QWORD *)(v4 + 96) = 0LL;
    a1[3] = 0LL;
    AlpcpUnlockMessage(v4);
  }
  v6 = (_QWORD *)a1[1];
  if ( v6 )
  {
    AlpcDeleteBlobByHandle(v6, a1[2], (__int64)a1, a4);
  }
  if ( *a1 )
  {
    AlpcpRemoveResourcePort(*a1, (__int64)a1, a3, a4);
    ObfDereferenceObject((PVOID)*a1);
  }
  return 0LL;
}
