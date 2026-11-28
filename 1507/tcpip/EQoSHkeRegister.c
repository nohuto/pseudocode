/*
 * XREFs of EQoSHkeRegister @ 0x1C01E9710
 * Callers:
 *     EQoSHkeUpdateLayerRegistration @ 0x1C00A4E90 (EQoSHkeUpdateLayerRegistration.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     EQoSAcquirePushLockExclusive @ 0x1C00A4EEC (EQoSAcquirePushLockExclusive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     EQoSHkeDereferenceBindingContext @ 0x1C0152678 (EQoSHkeDereferenceBindingContext.c)
 */

__int64 EQoSHkeRegister()
{
  int v0; // ebx
  __int64 v1; // rax

  if ( !EQoSHkeBindingContext )
    return 3221225635LL;
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( !EQoSHkeBindingContext
    || *(_DWORD *)(EQoSHkeBindingContext + 64)
    || !RoReferenceEx((volatile signed __int32 *)EQoSHkeBindingContext) )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
    return 3221225635LL;
  }
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 3;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  KeLeaveCriticalRegion();
  v0 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 8LL))(
         *(_QWORD *)(EQoSHkeBindingContext + 8),
         EQoSHkeBindingContext + 32,
         EQoSHkeBindingContext + 56);
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( v0 >= 0 )
  {
    if ( *(_DWORD *)(EQoSHkeBindingContext + 64) == 1 )
    {
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
      KeLeaveCriticalRegion();
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
      v1 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v1 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
      KeLeaveCriticalRegion();
      EQoSHkeDereferenceBindingContext();
      return (unsigned int)-1073741661;
    }
    else
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 2;
      ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
    EQoSHkeDereferenceBindingContext();
  }
  return (unsigned int)v0;
}
