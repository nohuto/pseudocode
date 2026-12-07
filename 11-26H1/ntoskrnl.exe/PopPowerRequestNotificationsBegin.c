/*
 * XREFs of PopPowerRequestNotificationsBegin
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopReleaseRwLock
 *     PopUmpoSendPowerRequestAction
 *     PopUmpoSendPowerRequestCreate
 */

_QWORD *PopPowerRequestNotificationsBegin()
{
  PVOID *v0; // rbx
  __int64 v1; // r8
  __int64 v2; // rdi

  PopAcquirePowerRequestPushLock(1);
  v0 = (PVOID *)PopPowerRequestObjectList;
  PopPowerRequestNotificationsEnabled = 1;
  while ( v0 != &PopPowerRequestObjectList )
  {
    if ( *((_DWORD *)v0 + 26) )
    {
      PopUmpoSendPowerRequestCreate(*((_DWORD *)v0 + 9));
      v2 = 0LL;
      do
      {
        if ( *((_BYTE *)v0 + v2 + 153) )
        {
          LOBYTE(v1) = 1;
          PopUmpoSendPowerRequestAction(*((unsigned int *)v0 + 9), (unsigned int)v2, v1);
        }
        v2 = (unsigned int)(v2 + 1);
      }
      while ( (int)v2 < 6 );
    }
    v0 = (PVOID *)*v0;
  }
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
