/*
 * XREFs of EQoSHkeDeregister @ 0x14025C0D8
 * Callers:
 *     EQoSHkeUpdateLayerRegistration @ 0x140184F3C (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x14025BFD0 (EQoSHkeClientNotifyDetachProvider.c)
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x140184ED0 (EQoSAcquirePushLockExclusive.c)
 *     EQoSHkeDereferenceBindingContext @ 0x140184F04 (EQoSHkeDereferenceBindingContext.c)
 *     EQoSReleasePushLockExclusive @ 0x140184FAC (EQoSReleasePushLockExclusive.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 EQoSHkeDeregister()
{
  __int64 v0; // rax

  if ( EQoSHkeBindingContext )
  {
    EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
    if ( EQoSHkeBindingContext && *(_DWORD *)(EQoSHkeBindingContext + 64) == 2 )
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 1;
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
      v0 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v0 + 56) = 0LL;
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
      EQoSHkeDereferenceBindingContext();
      return 0LL;
    }
    EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
  }
  return 3221225635LL;
}
