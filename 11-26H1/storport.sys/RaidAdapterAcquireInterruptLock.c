/*
 * XREFs of RaidAdapterAcquireInterruptLock
 * Callers:
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterEnumerateBus
 *     RaidAdapterGetFirstUnit
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReInitialize
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterRestartAdapter
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterStartMiniport
 *     RaidAdapterStopAdapter
 *     RaidBusEnumeratorGetLunList
 *     RaidBusEnumeratorGetUnit
 *     RaidpAdapterTimerDpcRoutine
 *     StorAcquireSpinLock
 *     StorAcquireSpinLockEx
 *     StorPortSetDeviceQueueDepth
 *     StorPortSynchronizeAccess
 *     StorportTimerDpc
 * Callees:
 *     <none>
 */

KIRQL __fastcall RaidAdapterAcquireInterruptLock(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL result; // al
  KIRQL v4; // si
  unsigned int v5; // ebx
  _KINTERRUPT *v6; // rcx

  if ( *(_BYTE *)(a1 + 4433) )
  {
    v2 = *(_QWORD *)(a1 + 4416);
    result = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v2 + 24));
    v4 = result;
    if ( *(_DWORD *)(a1 + 4400) == 2 )
    {
      v5 = 1;
      if ( *(_DWORD *)(v2 + 4) > 1u )
      {
        do
        {
          KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v2 + 48LL * v5++ + 24));
        }
        while ( v5 < *(_DWORD *)(v2 + 4) );
        return v4;
      }
    }
  }
  else
  {
    v6 = *(_KINTERRUPT **)(a1 + 864);
    if ( v6 )
    {
      return KeAcquireInterruptSpinLock(v6);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
