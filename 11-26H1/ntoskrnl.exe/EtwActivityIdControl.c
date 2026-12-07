/*
 * XREFs of EtwActivityIdControl
 * Callers:
 *     IoCaptureLiveDump
 *     IopInitActivityIdIrp
 *     IoReuseIrp
 *     IoSetActivityIdIrp
 *     IoWriteDeferredLiveDumpData
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveStandbyActivatorCallback
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyInitializeActivator
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopAdaptiveStandbyPolicyTimerWorker
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAdaptiveStandbyWnfCallback
 *     VrpIoctlDeviceDispatch
 *     VrpPostEnumerateKey
 *     VrpPostOpenOrCreate
 *     VrpPostQueryKey
 *     VrpPostUnloadKey
 *     VrpPreFlushKey
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpPreQueryKeyName
 *     VrpPreRenameKey
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpCreateActivityId
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS __stdcall EtwActivityIdControl(ULONG ControlCode, LPGUID ActivityId)
{
  NTSTATUS v3; // edi
  struct _KTHREAD *CurrentThread; // rdx
  char *Teb; // r8
  volatile void *v6; // rsi
  _KPROCESS *Process; // rdx
  __int16 v9; // ax
  ULONG v10; // ecx
  ULONG v11; // ecx
  volatile signed __int64 *EtwSupport; // rdx
  GUID Destination; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( ControlCode == 3 )
  {
    EtwSupport = (volatile signed __int64 *)KeGetCurrentPrcb()->EtwSupport;
    *(_QWORD *)ActivityId->Data4 = _InterlockedIncrement64(EtwSupport + 1);
    RtlCopyVolatileMemory(ActivityId, EtwSupport, 8uLL);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
    {
      Teb = 0LL;
    }
    else
    {
      Teb = (char *)CurrentThread->Teb;
    }
    if ( !Teb )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v6 = Teb + 5904;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[1].ReadyTime )
    {
      v9 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v9 == 332 || v9 == 452 )
      {
        v6 = Teb + 12112;
      }
    }
    if ( ControlCode == 1 )
    {
      RtlCopyFromUser(ActivityId, v6, 0x10uLL);
    }
    else
    {
      v10 = ControlCode - 2;
      if ( v10 )
      {
        v11 = v10 - 2;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            RtlCopyFromUser(ActivityId, v6, 0x10uLL);
            EtwpCreateActivityId((__int64 *)v6, 1);
          }
          else
          {
            return STATUS_INVALID_PARAMETER;
          }
        }
        else
        {
          Destination = 0LL;
          RtlCopyFromUser(&Destination, v6, 0x10uLL);
          RtlCopyToUser(v6, ActivityId, 0x10uLL);
          *ActivityId = Destination;
        }
      }
      else
      {
        RtlCopyToUser(v6, ActivityId, 0x10uLL);
      }
    }
  }
  return v3;
}
