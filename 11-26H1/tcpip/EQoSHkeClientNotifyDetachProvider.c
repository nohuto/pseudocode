/*
 * XREFs of EQoSHkeClientNotifyDetachProvider @ 0x14025BFD0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x140184ED0 (EQoSAcquirePushLockExclusive.c)
 *     EQoSReleasePushLockExclusive @ 0x140184FAC (EQoSReleasePushLockExclusive.c)
 *     EQoSHkeDeregister @ 0x14025C0D8 (EQoSHkeDeregister.c)
 */

__int64 __fastcall EQoSHkeClientNotifyDetachProvider(__int64 a1)
{
  bool v2; // di

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1) == 1;
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
    EQoSHkeDeregister();
    EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  }
  else if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    *(_DWORD *)(a1 + 64) = 1;
  }
  EQoSHkeBindingContext = 0LL;
  EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
  return !v2 ? 0x103 : 0;
}
