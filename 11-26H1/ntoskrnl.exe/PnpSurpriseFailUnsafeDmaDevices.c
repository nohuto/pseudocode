/*
 * XREFs of PnpSurpriseFailUnsafeDmaDevices
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiCslIsConsoleLocked
 *     PiIommuIsDeviceSafeWhileConsoleLocked
 *     PipDmgEnforceEnumerationPolicy
 *     PnpPowerStateTransitionWatchdogPopRecord
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PnpSynchronizeDeviceEventQueue
 */

void PnpSurpriseFailUnsafeDmaDevices()
{
  NTSTATUS v0; // eax
  struct _KTHREAD *CurrentThread; // rcx
  int v2; // ebx
  char v3; // di
  NTSTATUS v4; // ebx
  _QWORD *i; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx

  if ( PipDmaGuardPolicy != 2 || !PiCslIsConsoleLocked() )
  {
    return;
  }
  v0 = PnpPowerStateTransitionWatchdogPushRecord();
  CurrentThread = KeGetCurrentThread();
  v2 = v0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  if ( v2 >= 0 )
  {
    PnpPowerStateTransitionWatchdogPopRecord();
  }
  v3 = 0;
  if ( IopRootDeviceNode )
  {
    for ( i = (_QWORD *)*((_QWORD *)IopRootDeviceNode + 1); ; i = v7 )
    {
LABEL_11:
      if ( !i )
      {
        break;
      }
      v6 = i[90];
      if ( v6 && (*(_BYTE *)(v6 + 16) & 2) != 0 && !PiIommuIsDeviceSafeWhileConsoleLocked(v6) )
      {
        PipDmgEnforceEnumerationPolicy((ULONG_PTR)i);
        v3 = 1;
      }
      else
      {
        v7 = (_QWORD *)i[1];
        if ( v7 )
        {
          continue;
        }
      }
      v7 = (_QWORD *)*i;
      if ( !*i )
      {
        while ( i != IopRootDeviceNode )
        {
          i = (_QWORD *)i[2];
          v8 = (_QWORD *)*i;
          if ( *i )
          {
            i = (_QWORD *)*i;
            if ( v8 != IopRootDeviceNode )
            {
              goto LABEL_11;
            }
            goto LABEL_7;
          }
        }
        break;
      }
    }
  }
LABEL_7:
  ExReleaseResourceLite(&IopDeviceTreeLock);
  ExReleaseResourceLite(&PiEngineLock);
  KeLeaveCriticalRegion();
  if ( v3 )
  {
    v4 = PnpPowerStateTransitionWatchdogPushRecord();
    PnpSynchronizeDeviceEventQueue();
    if ( v4 >= 0 )
    {
      PnpPowerStateTransitionWatchdogPopRecord();
    }
  }
}
