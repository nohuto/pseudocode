/*
 * XREFs of IoInvalidateBusRelationsWorker
 * Callers:
 *     PnpWaitForDevicesToStart
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IopProcessInvalidateBusRelationsRequest
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseGuardedMutex
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

void IoInvalidateBusRelationsWorker()
{
  KIRQL v0; // r8
  __int64 **v1; // rcx
  __int64 v2; // rax
  PVOID *v3; // rbx
  __int64 v4; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  P = &P;
  ExAcquireFastMutex(&IoInvalidateBusRelationsMutex);
  v0 = KeAcquireSpinLockRaiseToDpc(&IoInvalidateBusRelationsLock);
  if ( (__int64 *)IoInvalidateBusRelationsQueue != &IoInvalidateBusRelationsQueue )
  {
    if ( *((PVOID **)P + 1) != &P
      || (v1 = (__int64 **)p_P, *p_P != &P)
      || *(__int64 **)(IoInvalidateBusRelationsQueue + 8) != &IoInvalidateBusRelationsQueue
      || *(__int64 **)qword_140F86088 != &IoInvalidateBusRelationsQueue
      || (*p_P = &IoInvalidateBusRelationsQueue,
          p_P = (PVOID *)qword_140F86088,
          *(_QWORD *)qword_140F86088 = &P,
          v2 = IoInvalidateBusRelationsQueue,
          qword_140F86088 = (__int64)v1,
          *(__int64 **)(IoInvalidateBusRelationsQueue + 8) != &IoInvalidateBusRelationsQueue)
      || *v1 != &IoInvalidateBusRelationsQueue )
    {
LABEL_15:
      __fastfail(3u);
    }
    *v1 = (__int64 *)IoInvalidateBusRelationsQueue;
    *(_QWORD *)(v2 + 8) = v1;
    qword_140F86088 = (__int64)&IoInvalidateBusRelationsQueue;
    IoInvalidateBusRelationsQueue = (__int64)&IoInvalidateBusRelationsQueue;
  }
  KeReleaseSpinLock(&IoInvalidateBusRelationsLock, v0);
  while ( 1 )
  {
    v3 = (PVOID *)P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_15;
    }
    v4 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_15;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v4 + 8) = &P;
    IopProcessInvalidateBusRelationsRequest((__int64)v3);
    ObfDereferenceObjectWithTag(v3[2], 'epnP');
    v3[2] = 0LL;
    ExFreePoolWithTag(v3, 'oipP');
  }
  KeReleaseGuardedMutex(&IoInvalidateBusRelationsMutex);
}
