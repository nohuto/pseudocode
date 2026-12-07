/*
 * XREFs of RaidAdapterReleaseInterruptLock
 * Callers:
 *     RaidAdapterGetFirstUnit
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReInitialize
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterStartMiniport
 *     RaidAdapterStopAdapter
 *     RaidBusEnumeratorGetUnit
 *     RaidpAdapterTimerDpcRoutine
 *     StorPortNotification
 *     StorPortSetDeviceQueueDepth
 *     StorPortSynchronizeAccess
 *     StorportTimerDpc
 * Callees:
 *     <none>
 */

void __fastcall RaidAdapterReleaseInterruptLock(__int64 a1, KIRQL a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  PKINTERRUPT *v5; // r14
  _KINTERRUPT *v6; // rcx

  if ( *(_BYTE *)(a1 + 4433) )
  {
    v3 = *(_QWORD *)(a1 + 4416);
    if ( *(_DWORD *)(a1 + 4400) == 2 )
    {
      v4 = *(_DWORD *)(v3 + 4) - 1;
      if ( *(_DWORD *)(v3 + 4) != 1 )
      {
        v5 = (PKINTERRUPT *)(v3 + 48LL * v4 + 24);
        do
        {
          KeReleaseInterruptSpinLock(*v5, *(_BYTE *)v3);
          v5 -= 6;
          --v4;
        }
        while ( v4 );
      }
    }
    KeReleaseInterruptSpinLock(*(PKINTERRUPT *)(v3 + 24), a2);
  }
  else
  {
    v6 = *(_KINTERRUPT **)(a1 + 864);
    if ( v6 )
    {
      KeReleaseInterruptSpinLock(v6, a2);
    }
  }
}
