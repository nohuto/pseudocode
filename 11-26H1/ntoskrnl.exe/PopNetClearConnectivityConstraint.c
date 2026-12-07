/*
 * XREFs of PopNetClearConnectivityConstraint
 * Callers:
 *     PopNetCompliantNicUpdate
 *     PopNetNonCompliantDeviceUpdate
 * Callees:
 *     PopQueueWorkItem
 */

char __fastcall PopNetClearConnectivityConstraint(int a1)
{
  char v1; // dl
  signed __int32 v2; // eax

  PopNetStandbyStateMask &= ~(1 << a1);
  if ( a1 == 3 || (v1 = 0, a1 == 6) )
  {
    v1 = 1;
  }
  v2 = _InterlockedExchangeAdd(&PopNetGracePeriodState, 0);
  if ( v2 == 2 || v1 )
  {
    LOBYTE(v2) = PopQueueWorkItem((__int64)&unk_140F0D6C8, DelayedWorkQueue);
  }
  return v2;
}
