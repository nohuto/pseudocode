/*
 * XREFs of MiFreeCloneDescriptor
 * Callers:
 *     MiCloneTreeUpdate
 *     MiDeleteDeferredCloneDescriptors
 *     MiFreeCloneDescriptorAndHeader
 *     MiSetCloneParentForkInProgress
 * Callees:
 *     ExFreePoolWithTag
 *     MiDecrementCloneHeaderCount
 *     MiFreeProtoPool
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall MiFreeCloneDescriptor(ULONG_PTR BugCheckParameter1, _QWORD *P)
{
  volatile signed __int64 *v2; // rbx
  void *v5; // rcx

  v2 = (volatile signed __int64 *)P[7];
  v5 = (void *)*((_QWORD *)v2 + 2);
  if ( _InterlockedExchangeAdd64(v2 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    MiFreeProtoPool(v5, 32 * *v2);
    MiDecrementCloneHeaderCount(*((_QWORD *)v2 + 3));
    ExFreePoolWithTag((PVOID)v2, 0);
  }
  PsReturnProcessNonPagedPoolQuota(BugCheckParameter1, P[8]);
  ExFreePoolWithTag(P, 0);
}
