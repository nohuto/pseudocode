/*
 * XREFs of NtSetSystemPowerState
 * Callers:
 *     DifNtSetSystemPowerStateWrapper
 *     NtShutdownSystem
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAcquirePolicyLock
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PsTerminateServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemPowerState(POWER_ACTION SystemAction, SYSTEM_POWER_STATE LightestSystemState, ULONG Flags)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // di
  NTSTATUS v8; // ebx
  _EJOB *CurrentServerSilo; // rsi
  NTSTATUS v10; // edx
  int v11; // eax
  PVOID v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16[4]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v17; // [rsp+40h] [rbp-39h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE Event[32]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v20; // [rsp+80h] [rbp+7h] BYREF
  __int128 *v21; // [rsp+90h] [rbp+17h]

  v16[2] = 0;
  v21 = 0LL;
  v17 = 0LL;
  *(_OWORD *)P = 0LL;
  memset(Event, 0, sizeof(Event));
  v20 = 0LL;
  if ( (unsigned int)(LightestSystemState - 1) > 5
    || (unsigned int)(SystemAction - 1) > 6
    || (Flags & 0xCFFFFC0) != 0
    || SystemAction < PowerActionShutdown && dword_140F11134 >= 17 )
  {
    v8 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    PreviousMode = CurrentThread->PreviousMode;
    if ( !PreviousMode || SeSinglePrivilegeCheck(SeShutdownPrivilege, CurrentThread->PreviousMode) )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      if ( PsIsHostSilo(CurrentServerSilo) )
      {
        v16[0] = SystemAction;
        v16[1] = Flags;
        *(_QWORD *)&v17 = 0xA000000005LL;
        v11 = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 0, 0LL, (__int64 *)P);
        v12 = P[0];
        if ( v11 < 0 )
        {
          v12 = 0LL;
        }
        P[0] = v12;
        KeInitializeEvent((PRKEVENT)Event, NotificationEvent, 0);
        v21 = &v17;
        *((_QWORD *)&v17 + 1) = Event;
        PopAcquirePolicyLock();
        PopExecutePowerAction((__int64)&v17, 0, v16, LightestSystemState, 1u);
        PopReleasePolicyLock();
        if ( (_QWORD)v20 )
        {
          KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
          PopAcquirePolicyLock();
          v13 = v20;
          if ( *(__int128 **)(v20 + 8) != &v20 || (v14 = *((_QWORD *)&v20 + 1), **((__int128 ***)&v20 + 1) != &v20) )
          {
            __fastfail(3u);
          }
          **((_QWORD **)&v20 + 1) = v20;
          *(_QWORD *)(v13 + 8) = v14;
          PopReleasePolicyLock();
        }
        v8 = *(_DWORD *)&Event[24];
      }
      else if ( (unsigned int)(SystemAction - 4) > 2 )
      {
        v8 = STATUS_NOT_SUPPORTED;
      }
      else
      {
        v10 = STATUS_DEVICE_POWER_CYCLE_REQUIRED;
        if ( SystemAction != PowerActionShutdownReset )
        {
          v10 = STATUS_SYSTEM_SHUTDOWN;
        }
        PsTerminateServerSilo(CurrentServerSilo, v10);
        v8 = 0;
      }
    }
    else
    {
      v8 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  if ( P[0] )
  {
    PoDestroyReasonContext((_QWORD *)P[0]);
  }
  return v8;
}
