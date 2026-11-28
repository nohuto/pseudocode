/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1400F6260
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 *     AleInspectRequestIsProxyConnection @ 0x140174AD4 (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEdgeTraversalQuery @ 0x1401776F0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14017EAAC (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReferenceEndpoint_0 @ 0x140014E7C (WfpAleReferenceEndpoint_0.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *Signature, ULONG_PTR **a2)
{
  _DWORD *v2; // r8
  ULONG_PTR *p_Signature; // rbx
  __int64 v6; // r14
  _DWORD *v7; // rdi
  KSPIN_LOCK *v8; // rbp
  KIRQL v9; // r13
  unsigned int LockArray_high; // r12d
  volatile signed __int32 *v11; // rdi
  ULONG_PTR v12; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // rcx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-60h] BYREF

  v2 = (_DWORD *)endpointHandleTable;
  Context.Signature = 0LL;
  *a2 = 0LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  p_Signature = 0LL;
  v6 = 384LL * ((unsigned int)Signature & (*v2 - 1));
  v7 = &v2[(unsigned __int64)v6 / 4];
  v8 = (KSPIN_LOCK *)&v2[(unsigned __int64)v6 / 4 + 16];
  v9 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = &v7[16 * (unsigned __int64)(LockArray_high & v7[18]) + 32];
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v11);
  if ( !KeTestSpinLock(v8) )
  {
    _InterlockedDecrement(v11);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v8, &LockHandle);
    _InterlockedIncrement(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = -1LL;
  if ( Signature )
    v12 = (ULONG_PTR)Signature;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + endpointHandleTable + 384), v12, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + endpointHandleTable + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == Signature )
    {
      p_Signature = &i[-22].Signature;
      if ( !WfpAleReferenceEndpoint_0((__int64)&i[-22].Signature) )
        p_Signature = 0LL;
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6
                                                  + endpointHandleTable
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v6 + endpointHandleTable + 72)) << 6)
                                                  + 128));
  KeLowerIrql(v9);
  if ( !p_Signature )
    return WfpReportSysErrorAsNtStatus(v14, (int)"WfpAleAcquireEndpoint", -1073741275);
  result = 0LL;
  *a2 = p_Signature;
  return result;
}
