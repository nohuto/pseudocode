/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x1400E7320
 * Callers:
 *     WfpAleCancelEndpointDeleteNotification @ 0x1400E6ED0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1400E7000 (WfpAleRequestEndpointDeleteNotification.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReferenceEndpoint_0 @ 0x140014E7C (WfpAleReferenceEndpoint_0.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(_LIST_ENTRY *Signature, ULONG_PTR **a2)
{
  ULONG_PTR *p_Signature; // rbx
  __int64 v5; // r14
  __int64 v6; // rdi
  KSPIN_LOCK *v7; // rbp
  KIRQL v8; // r12
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v10; // rdi
  ULONG_PTR v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-60h] BYREF

  memset(&Context, 0, sizeof(Context));
  p_Signature = 0LL;
  v5 = 384LL * ((unsigned int)Signature & (*(_DWORD *)endpointHandleTable - 1));
  v6 = v5 + endpointHandleTable;
  v7 = (KSPIN_LOCK *)(v5 + endpointHandleTable + 64);
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = (volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(v6 + 72)) << 6) + 128 + v6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v10);
  if ( !KeTestSpinLock(v7) )
  {
    _InterlockedDecrement(v10);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
    _InterlockedIncrement(v10);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = -1LL;
  if ( Signature )
    v11 = (ULONG_PTR)Signature;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + endpointHandleTable + 384), v11, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + endpointHandleTable + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == Signature )
    {
      p_Signature = &i[-22].Signature;
      if ( !WfpAleReferenceEndpoint_0((__int64)&i[-22].Signature) )
        p_Signature = 0LL;
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5
                                                  + endpointHandleTable
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v5 + endpointHandleTable + 72)) << 6)
                                                  + 128));
  KeLowerIrql(v8);
  if ( p_Signature )
  {
    result = 0LL;
LABEL_12:
    *a2 = p_Signature;
    return result;
  }
  result = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleAcquireEndpoint", -1073741275);
  if ( !result )
    goto LABEL_12;
  return result;
}
