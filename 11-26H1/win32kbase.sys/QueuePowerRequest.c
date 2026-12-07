/*
 * XREFs of QueuePowerRequest
 * Callers:
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     UserPowerEventCallout
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 * Callees:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?NotifyPoRequestQueued@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     EtwTraceCompletePowerRequest
 *     GreDeleteFastMutex
 *     McTemplateK0xdx_EtwWriteTransfer
 */

__int64 __fastcall QueuePowerRequest(_OWORD *a1, char a2)
{
  char *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  _OWORD *v9; // rax
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  NTSTATUS v28; // edi
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax

  v4 = (char *)Win32AllocPoolZInitImpl(64LL, 0x60uLL, 1869640533LL);
  v8 = (__int64)v4;
  if ( !v4 )
  {
    return 3221225495LL;
  }
  *((_DWORD *)v4 + 22) = 32;
  if ( a1 )
  {
    v9 = v4 + 48;
    *v9 = *a1;
    v9[1] = a1[1];
  }
  else
  {
    v9 = 0LL;
  }
  *(_QWORD *)(v8 + 80) = v9;
  if ( a2 )
  {
    KeInitializeEvent((PRKEVENT)(v8 + 16), SynchronizationEvent, 0);
  }
  *(_BYTE *)(v8 + 44) = a2;
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 504));
  if ( *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 2720) )
  {
    if ( a1 )
    {
      v17 = *((_DWORD *)a1 + 4);
      if ( v17 == 4 || ((v17 - 12) & 0xFFFFFFFB) == 0 )
      {
        v18 = W32GetUserSessionState(v15, v14, v16);
        ++*(_DWORD *)(v18 + 552);
        if ( *(_DWORD *)(W32GetUserSessionState(v20, v19, v21) + 552) == 1 )
        {
          v23 = W32GetUserSessionState(v22, v14, v16);
          ArmPowerWatchdog(*(_QWORD *)(v23 + 536), 16);
        }
      }
    }
    NotifyPoRequestQueued((struct tagPOWERREQUEST *)v8, v14, v16);
    v25 = *(_QWORD *)(v8 + 72);
    v26 = *(unsigned int *)(v8 + 64);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      McTemplateK0xdx_EtwWriteTransfer(v25, v26, v24, v8, v26, *(_QWORD *)(v8 + 72));
    }
    v27 = W32GetUserSessionState(v25, v26, v24) + 488;
    v15 = *(_QWORD *)v27;
    if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v8 = v15;
    v28 = 0;
    *(_QWORD *)(v8 + 8) = v27;
    *(_QWORD *)(v15 + 8) = v8;
    *(_QWORD *)v27 = v8;
  }
  else
  {
    v28 = -2143420409;
  }
  v29 = W32GetUserSessionState(v15, v14, v16);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v29 + 504));
  if ( v28 >= 0 )
  {
    v33 = W32GetUserSessionState(v31, v30, v32);
    KeSetEvent(*(PRKEVENT *)(v33 + 512), 1, 0);
    if ( !a2 )
    {
      return 0LL;
    }
    v28 = KeWaitForSingleObject((PVOID)(v8 + 16), WrUserRequest, 0, 0, 0LL);
    if ( v28 >= 0 )
    {
      v28 = *(_DWORD *)(v8 + 40);
    }
  }
  EtwTraceCompletePowerRequest(v8, *(_DWORD *)(v8 + 40), v32);
  GreDeleteFastMutex((char *)v8);
  return (unsigned int)v28;
}
