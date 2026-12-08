/*
 * XREFs of xxxProcessNotifyWinEvent
 * Callers:
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessEventMessage
 *     xxxWindowEvent
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_WINEVENT@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?LockAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     __security_check_cookie
 *     DestroyNotify
 *     xxxClientCallWinEventProc
 */

__int64 __fastcall xxxProcessNotifyWinEvent(__int64 a1)
{
  struct tagTHREADINFO *v2; // r15
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 *v6; // rcx
  __int64 v7; // rdi
  __int16 ProcessMachine; // bx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v15; // rdx
  void (*EventProc)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int); // rdi
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // r13
  struct tagQ *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  int v24; // eax
  signed __int32 v25; // ecx
  __int64 v26; // rdi
  __int16 v27; // bx
  PERESOURCE ProcessInformation[2]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v29[48]; // [rsp+60h] [rbp-1h] BYREF

  v2 = PtiCurrent();
  ProcessInformation[0] = *(PERESOURCE *)(W32GetUserSessionState(v4, v3) + 43488);
  LockAssertOwned(ProcessInformation);
  v5 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 56) & 0xC) == 4 )
  {
    goto LABEL_27;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0xD) != 0 )
  {
    goto LABEL_27;
  }
  v6 = *(__int64 **)(v5 + 16);
  if ( v6[57] != *((_QWORD *)v2 + 57) )
  {
    if ( (unsigned __int8)IsRestricted(*v6) )
    {
      goto LABEL_27;
    }
  }
  v7 = **(_QWORD **)(*(_QWORD *)(v5 + 16) + 456LL);
  ProcessMachine = PsGetProcessMachine(**((_QWORD **)v2 + 57));
  if ( ProcessMachine != (unsigned __int16)PsGetProcessMachine(v7) )
  {
    v10 = 0;
    goto LABEL_28;
  }
  if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                           (*(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL) != 0LL),
                           (*((_QWORD *)v2 + 57) + 304LL) & -(__int64)(*((_QWORD *)v2 + 57) != 0LL),
                           0LL) )
  {
    v10 = 1;
LABEL_28:
    v18 = *(_QWORD *)(v5 + 16);
    v19 = *(_QWORD *)(v5 + 24);
    v20 = *(struct tagQ **)(v18 + 464);
    if ( v10 )
    {
      EtwTraceUIPIEventHookError(a1, v18, (__int64)v2);
    }
    LOBYTE(ProcessInformation[0]) = 0;
    ProcessInformation[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)ProcessInformation, v18);
    *(_DWORD *)(a1 + 56) |= 0xCu;
    if ( !v20
      || (UserSessionState = W32GetUserSessionState(v22, v21),
          v21 = *(_QWORD *)(v5 + 16),
          v21 == *(_QWORD *)(UserSessionState + 19840))
      || (v24 = *(_DWORD *)(v5 + 40), (v24 & 1) != 0)
      || (v24 & 0x10) != 0
      && ((v25 = _InterlockedCompareExchange((volatile signed __int32 *)(v21 + 520), 0, 0),
           ((v25 ^ _InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0)) & 0x100) != 0)
       || (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0x100) != 0
       && (v26 = **(_QWORD **)(*(_QWORD *)(v5 + 16) + 456LL),
           v27 = PsWow64GetProcessMachine(**((_QWORD **)v2 + 57)),
           v27 != (unsigned __int16)PsWow64GetProcessMachine(v26)))
      || !(unsigned int)PostEventMessageEx(*(struct tagTHREADINFO **)(v5 + 16), v20, 0xCu, 0LL, 0, 0LL, a1, 0LL) )
    {
      DestroyNotify((_QWORD *)a1, v21);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)ProcessInformation);
    return v19;
  }
  if ( (!*(_DWORD *)(v5 + 56) || !*(_QWORD *)(v5 + 48))
    && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL)) )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 456LL);
    if ( *(int *)(v11 + 12) >= 0 )
    {
      v12 = *((_QWORD *)v2 + 57);
      if ( v11 != v12 && (*(_DWORD *)(v11 + 808) & 0x100LL) == 0 )
      {
        if ( (unsigned int)IsImmersiveAppRestricted(v12)
          || (ProcessInformation[0] = (PERESOURCE)6,
              ZwQueryInformationProcess(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                ProcessMitigationPolicy,
                ProcessInformation,
                8u,
                0LL) < 0)
          || (BYTE4(ProcessInformation[0]) & 1) != 0 )
        {
LABEL_27:
          v10 = 0;
          goto LABEL_28;
        }
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 40) & 1) != 0 )
  {
    v13 = *(_QWORD *)(v5 + 24);
  }
  else
  {
    Win32HM_LockIntoThread<0>((__int64)v2, v5, ProcessInformation);
    *(_QWORD *)(a1 + 64) = v2;
    if ( (*(_DWORD *)(v5 + 40) & 8) != 0 )
    {
      EventProc = xxxGetEventProc((struct tagEVENTHOOK *)v5, v15);
    }
    else
    {
      EventProc = *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(v5 + 64);
    }
    if ( EventProc )
    {
      v17 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(v5 + 76));
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v29);
      xxxClientCallWinEventProc((__int64)EventProc, (__int64 *)v5, a1);
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v29);
      W32SetCurrentThreadDpiAwarenessContext(v17);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    v13 = *(_QWORD *)(v5 + 24);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(ProcessInformation, v15);
  }
  DestroyNotify((_QWORD *)a1, v9);
  return v13;
}
