/*
 * XREFs of EQoSHkeClientNotifyAttachProvider
 * Callers:
 *     <none>
 * Callees:
 *     EQoSAcquirePushLockExclusive
 *     EQoSHkeUpdateLayerRegistration
 *     EQoSReleasePushLockExclusive
 *     memset
 */

__int64 __fastcall EQoSHkeClientNotifyAttachProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  PVOID Pool2; // rax
  __int64 v6; // rbx
  NTSTATUS v8; // edi

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 || *(_WORD *)(v3 + 2) > 0x100u )
  {
    return 3221226169LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'bHQE');
  v6 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset(Pool2, 0, 0x48uLL);
  *(_DWORD *)v6 = 2;
  *(_QWORD *)(v6 + 40) = &EQoSHkeQoSOutboundDispatch;
  *(_QWORD *)(v6 + 24) = NmrBindingHandle;
  *(_QWORD *)(v6 + 32) = &ID_HKE_EXTENSION_LAYER_QOS_OUTBOUND;
  v8 = NmrClientAttachProvider(
         NmrBindingHandle,
         (PVOID)v6,
         &EQoSHkeClientDispatch,
         (PVOID *)(v6 + 8),
         (const void **)(v6 + 16));
  if ( v8 >= 0 )
  {
    EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
    EQoSHkeBindingContext = v6;
    EQoSReleasePushLockExclusive(&EQoSHkePushLock);
    EQoSHkeUpdateLayerRegistration();
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag((PVOID)v6, 'bHQE');
    return (unsigned int)v8;
  }
}
