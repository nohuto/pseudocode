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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 *v10; // rcx
  __int64 v11; // rdi
  __int16 ProcessMachine; // bx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  void (*EventProc)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int); // rdi
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // r13
  struct tagQ *v26; // r12
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 UserSessionState; // rax
  int v32; // eax
  signed __int32 v33; // ecx
  __int64 v34; // rdi
  __int16 v35; // bx
  PERESOURCE ProcessInformation[2]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v37[48]; // [rsp+60h] [rbp-1h] BYREF

  v2 = PtiCurrent();
  ProcessInformation[0] = *(PERESOURCE *)(W32GetUserSessionState(v4, v3, v5, v6) + 43488);
  LockAssertOwned(ProcessInformation);
  v9 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 56) & 0xC) == 4 )
  {
    goto LABEL_27;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0xD) != 0 )
  {
    goto LABEL_27;
  }
  v10 = *(__int64 **)(v9 + 16);
  if ( v10[57] != *((_QWORD *)v2 + 57) )
  {
    if ( (unsigned __int8)IsRestricted(*v10) )
    {
      goto LABEL_27;
    }
  }
  v11 = **(_QWORD **)(*(_QWORD *)(v9 + 16) + 456LL);
  ProcessMachine = PsGetProcessMachine(**((_QWORD **)v2 + 57));
  if ( ProcessMachine != (unsigned __int16)PsGetProcessMachine(v11) )
  {
    v14 = 0;
    goto LABEL_28;
  }
  if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                           (*(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL) != 0LL),
                           (*((_QWORD *)v2 + 57) + 304LL) & -(__int64)(*((_QWORD *)v2 + 57) != 0LL),
                           0LL) )
  {
    v14 = 1;
LABEL_28:
    v24 = *(_QWORD *)(v9 + 16);
    v25 = *(_QWORD *)(v9 + 24);
    v26 = *(struct tagQ **)(v24 + 464);
    if ( v14 )
    {
      EtwTraceUIPIEventHookError(a1, v24, (__int64)v2);
    }
    LOBYTE(ProcessInformation[0]) = 0;
    ProcessInformation[1] = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)ProcessInformation, v24, v7, v8);
    *(_DWORD *)(a1 + 56) |= 0xCu;
    if ( !v26
      || (UserSessionState = W32GetUserSessionState(v28, v27, v29, v30),
          v27 = *(_QWORD *)(v9 + 16),
          v27 == *(_QWORD *)(UserSessionState + 19840))
      || (v32 = *(_DWORD *)(v9 + 40), (v32 & 1) != 0)
      || (v32 & 0x10) != 0
      && ((v33 = _InterlockedCompareExchange((volatile signed __int32 *)(v27 + 520), 0, 0),
           ((v33 ^ _InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0)) & 0x100) != 0)
       || (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0x100) != 0
       && (v34 = **(_QWORD **)(*(_QWORD *)(v9 + 16) + 456LL),
           v35 = PsWow64GetProcessMachine(**((_QWORD **)v2 + 57)),
           v35 != (unsigned __int16)PsWow64GetProcessMachine(v34)))
      || !(unsigned int)PostEventMessageEx(*(struct tagTHREADINFO **)(v9 + 16), v26, 12LL, 0LL, 0, 0LL, a1, 0LL) )
    {
      DestroyNotify((_QWORD *)a1, v27, v29, v30);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)ProcessInformation);
    return v25;
  }
  if ( (!*(_DWORD *)(v9 + 56) || !*(_QWORD *)(v9 + 48))
    && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL)) )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 456LL);
    if ( *(int *)(v15 + 12) >= 0 )
    {
      v16 = *((_QWORD *)v2 + 57);
      if ( v15 != v16 && (*(_DWORD *)(v15 + 808) & 0x100LL) == 0 )
      {
        if ( (unsigned int)IsImmersiveAppRestricted(v16)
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
          v14 = 0;
          goto LABEL_28;
        }
      }
    }
  }
  if ( (*(_DWORD *)(v9 + 40) & 1) != 0 )
  {
    v17 = *(_QWORD *)(v9 + 24);
  }
  else
  {
    Win32HM_LockIntoThread<0>((__int64)v2, v9, ProcessInformation);
    *(_QWORD *)(a1 + 64) = v2;
    if ( (*(_DWORD *)(v9 + 40) & 8) != 0 )
    {
      EventProc = xxxGetEventProc((struct tagEVENTHOOK *)v9, v19, v20, v21);
    }
    else
    {
      EventProc = *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(v9 + 64);
    }
    if ( EventProc )
    {
      v23 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(v9 + 76));
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_WINEVENT>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v37);
      xxxClientCallWinEventProc((__int64)EventProc, (__int64 *)v9, a1);
      UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v37);
      W32SetCurrentThreadDpiAwarenessContext(v23);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    v17 = *(_QWORD *)(v9 + 24);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(ProcessInformation, v19);
  }
  DestroyNotify((_QWORD *)a1, v13, v7, v8);
  return v17;
}
