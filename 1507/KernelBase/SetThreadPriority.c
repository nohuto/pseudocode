/*
 * XREFs of SetThreadPriority @ 0x18005DB80
 * Callers:
 *     CtrlRoutine @ 0x1800055C0 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x18005DA24 (BasepSetThreadBackground.c)
 *     BasepSetThreadPriorities @ 0x18005DCF4 (BasepSetThreadPriorities.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  NTSTATUS InformationThread; // eax
  struct _TEB *v4; // rsi
  BOOL v5; // ebx
  __int64 v6; // rdx
  PVOID SavedPriorityState; // rcx
  int v8; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v10; // ecx
  ULONG v11; // ecx
  char v12[24]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v13; // [rsp+48h] [rbp-20h]
  int ThreadInformation; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  ThreadInformation = nPriority;
  if ( (nPriority & 0x30000) == 0 || (nPriority & 0xFFFCFFFF) != 0 )
  {
    if ( nPriority == 15 )
    {
      ThreadInformation = 16;
    }
    else
    {
      if ( nPriority == -15 )
        nPriority = -16;
      ThreadInformation = nPriority;
    }
    InformationThread = NtSetInformationThread(hThread, ThreadBasePriority, &ThreadInformation, 4u);
    if ( InformationThread >= 0 )
    {
      TpCaptureCaller(TpTraceThreadPriority);
      return 1;
    }
    goto LABEL_19;
  }
  v4 = NtCurrentTeb();
  v5 = 0;
  if ( hThread == (HANDLE)-2LL )
  {
LABEL_9:
    RtlAcquireSRWLockShared(&BasepPriorityStateLock);
    if ( ThreadInformation == 0x20000 )
    {
      SavedPriorityState = v4->SavedPriorityState;
      if ( SavedPriorityState )
      {
        LOBYTE(v6) = 1;
        BasepSetThreadPriorities(SavedPriorityState, v6);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4->SavedPriorityState);
        v4->SavedPriorityState = 0LL;
LABEL_12:
        TpCaptureCaller(TpTraceThreadPriority);
        v5 = 1;
LABEL_13:
        RtlReleaseSRWLockShared(&BasepPriorityStateLock);
        return v5;
      }
      v11 = 401;
LABEL_28:
      RtlSetLastWin32Error(v11);
      goto LABEL_13;
    }
    if ( ThreadInformation == 0x10000 )
    {
      if ( v4->SavedPriorityState )
      {
        v11 = 400;
        goto LABEL_28;
      }
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        v11 = 402;
        goto LABEL_28;
      }
      v8 = BasepSetThreadBackground(&v15);
      if ( v8 >= 0 )
      {
        v4->SavedPriorityState = v15;
        goto LABEL_12;
      }
      v10 = v8;
    }
    else
    {
      v10 = -1073741584;
    }
    BaseSetLastNTError(v10);
    goto LABEL_13;
  }
  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, v12, 0x30u, 0LL);
  if ( InformationThread >= 0 )
  {
    if ( v13 != v4->ClientId.UniqueThread )
    {
      v9 = -1073741585;
      goto LABEL_20;
    }
    goto LABEL_9;
  }
LABEL_19:
  v9 = InformationThread;
LABEL_20:
  BaseSetLastNTError(v9);
  return 0;
}
