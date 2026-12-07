/*
 * XREFs of EQoSHkeClientNotifyDetachProvider
 * Callers:
 *     <none>
 * Callees:
 *     EQoSAcquirePushLockExclusive
 *     EQoSHkeDeregister
 *     EQoSReleasePushLockExclusive
 */

__int64 __fastcall EQoSHkeClientNotifyDetachProvider(__int64 a1)
{
  bool v2; // di

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1) == 1;
  EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    EQoSReleasePushLockExclusive(&EQoSHkePushLock);
    EQoSHkeDeregister();
    EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
  }
  else if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    *(_DWORD *)(a1 + 64) = 1;
  }
  EQoSHkeBindingContext = 0LL;
  EQoSReleasePushLockExclusive(&EQoSHkePushLock);
  return !v2 ? 0x103 : 0;
}
