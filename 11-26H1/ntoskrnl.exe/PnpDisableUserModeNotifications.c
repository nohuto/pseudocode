/*
 * XREFs of PnpDisableUserModeNotifications
 * Callers:
 *     IoRevokeHandlesForProcess
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

void __fastcall PnpDisableUserModeNotifications(__int64 a1, __int64 a2)
{
  __int64 i; // rdi
  __int64 **v5; // rsi
  __int64 *j; // rbx

  ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
  for ( i = 0LL; i != 14; ++i )
  {
    v5 = (__int64 **)((char *)&PiUEventDevHandleClientList + 16 * i);
    for ( j = *v5; j != (__int64 *)v5; j = (__int64 *)*j )
    {
      ExAcquireFastMutex((PKGUARDED_MUTEX)j[2]);
      if ( j[6] == *(_QWORD *)(a2 + 464) && j[4] == a1 )
      {
        *((_BYTE *)j + 40) = 1;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)j[2]);
    }
  }
  KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
}
