/*
 * XREFs of DestroyProcessInfo
 * Callers:
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DwsUnlinkAllWindows@tagPROCESSINFO@@QEAAXXZ
 *     ?OnProcessDestroyed@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?OnProcessTermination@InputObjectMap@@SAXXZ
 *     ?TraceLoggingDCsInUseOnProcessExit@@YAXKKK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     CitProcessCallout
 *     CleanupIAMAccess
 *     CleanupLogonProcess
 *     CloseProtectedHandle
 *     DelayedDestroyCacheDC
 *     EtwTraceScreenSaverProcessEvent
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     GreCleanDCAndSetOwnerEx
 *     GreDeleteFastMutex
 *     IsCleanupIAMAccessSupported
 *     IsShellProcess
 *     IszzzCalcStartCursorHideSupported
 *     McTemplateK0_EtwWriteTransfer
 *     PostPlaySoundMessage
 *     PostWinlogonMessage
 *     RIMOnProcessDestroy
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 *     SynchronizeContext
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall DestroyProcessInfo(tagPROCESSINFO *this, __int64 a2, __int64 a3)
{
  _KEVENT *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  _DWORD *v9; // r15
  void (__fastcall *v10)(tagPROCESSINFO *); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 i; // rcx
  __int64 j; // rax
  struct tagPROCESSINFO *v18; // rdx
  __int64 v19; // rcx
  void (__fastcall *v20)(tagPROCESSINFO *); // rax
  __int64 v21; // rcx
  int (*v22)(void); // rax
  void (__fastcall *v23)(tagPROCESSINFO *); // rax
  int (*v24)(void); // rax
  __int64 v25; // rcx
  void (__fastcall *v26)(tagPROCESSINFO *); // rax
  char *v27; // rcx
  char *v28; // rcx
  __int64 v29; // rax
  int (*v30)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  NTSTATUS ProcessExitStatus; // eax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 UserSessionState; // rax
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 k; // r14
  __int64 m; // rbx
  __int64 v44; // rax
  tagPROCESSINFO **n; // rcx
  tagPROCESSINFO *v46; // rax
  unsigned int v47; // r14d
  __int64 v48; // rdx
  HANDLE ii; // rcx
  int (*v50)(void); // rax
  void (__fastcall *v51)(HANDLE *); // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rbx
  int (*v60)(void); // rax
  void (*v61)(void); // rax
  int (*v62)(void); // rax
  __int64 v63; // rcx
  void (*v64)(void); // rax
  void *v65; // rcx
  char *v66; // rcx
  char *v67; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int (*v70)(void); // rax
  void (__fastcall *v71)(tagPROCESSINFO *); // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  int (*v80)(void); // rax
  void (__fastcall *v81)(__int64); // rax
  __int64 v82; // rdx
  __int64 v83; // r9
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rcx
  void (__fastcall *v87)(tagPROCESSINFO *); // rax
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-49h]
  __int64 AccessMode; // [rsp+28h] [rbp-41h]
  PHANDLE Handle; // [rsp+30h] [rbp-39h]
  __int64 v95; // [rsp+38h] [rbp-31h]
  _BYTE v96[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v97; // [rsp+48h] [rbp-21h]
  _BYTE v98[24]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v99; // [rsp+68h] [rbp-1h]
  HANDLE v100; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE v101; // [rsp+D8h] [rbp+6Fh] BYREF

  *((_QWORD *)this + 101) |= 0x40000000000uLL;
  CitProcessCallout((__int64)this, 0LL, a3);
  v4 = (_KEVENT *)*((_QWORD *)this + 2);
  if ( v4 != (_KEVENT *)-1LL )
  {
    if ( !v4 )
    {
      goto LABEL_5;
    }
    KeSetEvent(v4, 1, 0);
    ObfDereferenceObject(*((PVOID *)this + 2));
  }
  *((_QWORD *)this + 2) = 0LL;
LABEL_5:
  v96[0] = 0;
  v97 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v96);
  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v100, v5);
  if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = (_DWORD *)((char *)this + 12);
    if ( (*((_DWORD *)this + 3) & 4) != 0 )
    {
      v10 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 848LL);
      if ( v10 )
      {
        v10(this);
      }
    }
  }
  else
  {
    v8 = *((_DWORD *)this + 3);
    v9 = (_DWORD *)((char *)this + 12);
    if ( (v8 & 4) != 0 )
    {
      *((_DWORD *)this + 3) = v8 & 0xFFFFFFFB;
      if ( (int)IszzzCalcStartCursorHideSupported(v7) >= 0 )
      {
        zzzCalcStartCursorHide(0LL, 0);
      }
    }
  }
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v100, v6);
  v13 = (unsigned __int64 *)(W32GetUserSessionState(v12, v11) + 67192);
  W32AcquirePushLockExclusiveEx(v13);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      if ( *(tagPROCESSINFO **)(j + 5408) == this )
      {
        *(_QWORD *)(j + 5408) = 0LL;
      }
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v13);
  tagPROCESSINFO::DwsUnlinkAllWindows(this);
  ForegroundBoost::OnProcessDestroyed(this, v18);
  if ( *((_BYTE *)this + 1192) == 1 && (*v9 & 0x40) == 0 )
  {
    goto LABEL_25;
  }
  v20 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 48) + 4800LL);
  if ( v20 )
  {
    v20(this);
  }
  if ( *((_BYTE *)this + 1192) == 1 )
  {
LABEL_25:
    if ( v96[0] )
    {
      --*(_DWORD *)(v97 + 28);
    }
    PsUpdateComponentPower(*(_QWORD *)this, 6LL, 0LL);
    if ( *((_QWORD *)this + 103) )
    {
      v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
      v22 = *(int (**)(void))(v21 + 1664);
      if ( v22 )
      {
        if ( v22() >= 0 )
        {
          v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
          v23 = *(void (__fastcall **)(tagPROCESSINFO *))(v21 + 1672);
          if ( v23 )
          {
            v23(this);
          }
        }
      }
    }
    if ( *((_QWORD *)this + 109) )
    {
      v24 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48) + 1680LL);
      if ( v24 )
      {
        if ( v24() >= 0 )
        {
          v26 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25) + 48) + 1688LL);
          if ( v26 )
          {
            v26(this);
          }
        }
      }
    }
    v27 = (char *)*((_QWORD *)this + 110);
    if ( v27 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v27);
    }
    v28 = (char *)*((_QWORD *)this + 111);
    if ( v28 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v28);
    }
    if ( (*v9 & 0x40001) == 0x40000 )
    {
      v29 = *((_QWORD *)this + 84);
      if ( !v29 || (*(_DWORD *)(v29 + 32) & 2) == 0 )
      {
        v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28) + 48) + 1696LL);
        if ( v30 )
        {
          if ( v30() >= 0 )
          {
            PostPlaySoundMessage(8LL);
          }
        }
      }
    }
    if ( (unsigned int)IsShellProcess((__int64)this) )
    {
      v32 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 63968);
      if ( *((_QWORD *)this + 45) == v32 )
      {
        if ( (int)IsCleanupIAMAccessSupported(v32) >= 0 )
        {
          CleanupIAMAccess(*((_QWORD *)this + 45));
        }
        v32 = *(unsigned int *)(*((_QWORD *)this + 84) + 32LL);
        if ( (v32 & 2) == 0 )
        {
          ProcessExitStatus = PsGetProcessExitStatus(*(PEPROCESS *)this);
          if ( ProcessExitStatus != STATUS_WAIT_1 && ProcessExitStatus != STATUS_ALREADY_COMPLETE )
          {
            v101 = 0LL;
            v100 = 0LL;
            v34 = 0;
            if ( ObOpenObjectByPointer(*(PVOID *)this, 0x200u, 0LL, 0x100000u, (POBJECT_TYPE)PsProcessType, 0, &v100) >= 0 )
            {
              UserSessionState = W32GetUserSessionState(v36, v35);
              CLockProcessByPid::CLockProcessByPid((__int64)v98, *(_QWORD *)(UserSessionState + 64672), 0, v39, 1, 0LL);
              if ( v99 )
              {
                LOBYTE(v95) = 0;
                LODWORD(Handle) = 2;
                LODWORD(AccessMode) = 0;
                LODWORD(ObjectType) = 0x100000;
                if ( (int)ObDuplicateObject(
                            *(_QWORD *)this,
                            (__int64)v100,
                            v99,
                            (__int64)&v101,
                            (__int64)ObjectType,
                            AccessMode,
                            (__int64)Handle,
                            v95) >= 0 )
                {
                  v34 = (unsigned int)v101;
                }
              }
              ZwClose(v100);
              CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v98);
            }
            if ( (int)PostWinlogonMessage(1025LL, v34, v37) < 0 && v34 )
            {
              ObCloseHandle(v101, 1);
            }
          }
        }
      }
    }
    for ( k = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 64648); k; k = *(_QWORD *)(k + 8) )
    {
      for ( m = *(_QWORD *)(k + 16); m; m = *(_QWORD *)(m + 32) )
      {
        v44 = *(_QWORD *)(m + 8);
        if ( *(tagPROCESSINFO **)(v44 + 176) == this )
        {
          *(_QWORD *)(v44 + 176) = 0LL;
          if ( m == *(_QWORD *)(W32GetUserSessionState(v41, v40) + 20312) )
          {
            SynchronizeContext(v41, v40);
          }
        }
      }
    }
    for ( n = (tagPROCESSINFO **)(W32GetUserSessionState(v41, v40) + 37544); ; n = (tagPROCESSINFO **)((char *)v46 + 384) )
    {
      v46 = *n;
      if ( !*n )
      {
        break;
      }
      if ( v46 == this )
      {
        *n = (tagPROCESSINFO *)*((_QWORD *)this + 48);
        break;
      }
    }
    v47 = *v9 & 0x4000;
    if ( v47 && (*v9 & 0x200) != 0 )
    {
      DelayedDestroyCacheDC(1LL);
    }
    ii = *(HANDLE *)(W32GetWin32kBaseApiSetTable(n) + 48);
    v50 = (int (*)(void))*((_QWORD *)ii + 214);
    if ( v50 && v50() >= 0 )
    {
      v100 = 0LL;
      v51 = *(void (__fastcall **)(HANDLE *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(ii) + 48) + 1720LL);
      if ( v51 )
      {
        v51(&v100);
      }
      for ( ii = v100; ii; ii = *(HANDLE *)ii )
      {
        if ( *((_DWORD *)ii + 5) == *((_DWORD *)this + 14) )
        {
          *((_DWORD *)ii + 5) = 0;
        }
      }
    }
    if ( *(tagPROCESSINFO **)(W32GetUserSessionState(ii, v48) + 63952) == this )
    {
      *(_QWORD *)(W32GetUserSessionState(v53, v52) + 63952) = 0LL;
      EtwTraceScreenSaverProcessEvent(2LL, v54, v55);
    }
    InputObjectMap::OnProcessTermination(v53, v52);
    v59 = W32GetUserSessionState(v57, v56);
    if ( *(tagPROCESSINFO **)(v59 + 65336) == this )
    {
      v58 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v58) + 48);
      v60 = *(int (**)(void))(v58 + 1728);
      if ( v60 )
      {
        if ( v60() >= 0 )
        {
          v58 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v58) + 48);
          v61 = *(void (**)(void))(v58 + 1736);
          if ( v61 )
          {
            v61();
          }
        }
      }
    }
    if ( *(tagPROCESSINFO **)(v59 + 65312) == this )
    {
      v62 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v58) + 48) + 1744LL);
      if ( v62 )
      {
        if ( v62() >= 0 )
        {
          v64 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v63) + 48) + 1752LL);
          if ( v64 )
          {
            v64();
          }
        }
      }
    }
    DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)this + 84);
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)this + 45);
    v65 = (void *)*((_QWORD *)this + 50);
    if ( v65 )
    {
      CloseProtectedHandle(v65);
      *((_QWORD *)this + 50) = 0LL;
    }
    *v9 |= 0x1000u;
    v66 = (char *)*((_QWORD *)this + 88);
    if ( v66 )
    {
      do
      {
        v67 = *(char **)v66;
        GreDeleteFastMutex(v66);
        v66 = v67;
      }
      while ( v67 );
    }
    *((_QWORD *)this + 88) = 0LL;
    v69 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v66) + 48);
    v70 = *(int (**)(void))(v69 + 1760);
    if ( v70 )
    {
      if ( v70() >= 0 )
      {
        v69 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v69) + 48);
        v71 = *(void (__fastcall **)(tagPROCESSINFO *))(v69 + 1768);
        if ( v71 )
        {
          v71(this);
        }
      }
    }
    if ( this == *(tagPROCESSINFO **)(W32GetUserSessionState(v69, v68) + 20008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v73, v72) + 20008) = 0LL;
    }
    if ( this == *(tagPROCESSINFO **)(W32GetUserSessionState(v73, v72) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v75, v74) + 20016) = 0LL;
    }
    v77 = *(_QWORD *)(W32GetUserSessionState(v75, v74) + 64680);
    if ( *((_DWORD *)this + 14) == v77 )
    {
      *(_QWORD *)(W32GetUserSessionState(v77, v76) + 64680) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v79, v78) + 67220) = 0;
      if ( (*((_DWORD *)this + 202) & 0x80000) != 0 )
      {
        v77 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v77) + 48);
        v80 = *(int (**)(void))(v77 + 1808);
        if ( v80 )
        {
          if ( v80() >= 0 )
          {
            v76 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v77) + 48);
            v81 = *(void (__fastcall **)(__int64))(v76 + 1816);
            if ( v81 )
            {
              v81(2LL);
            }
            *((_QWORD *)this + 101) &= ~0x80000uLL;
          }
        }
      }
    }
    if ( *((_DWORD *)this + 14) == *(_QWORD *)(W32GetUserSessionState(v77, v76) + 64672) )
    {
      CleanupLogonProcess(0LL, v82);
    }
    v84 = *((unsigned int *)this + 269);
    if ( *((_QWORD *)this + 134) )
    {
      TraceLoggingDCsInUseOnProcessExit(v84, *((_DWORD *)this + 268), *((unsigned int *)this + 14), v83);
    }
    v85 = W32GetUserSessionState(v84, v82);
    GreCleanDCAndSetOwnerEx(*(struct HOBJ__ **)(v85 + 67152), -2147483630, 0, 1);
    v87 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v86) + 48) + 3904LL);
    if ( v87 )
    {
      v87(this);
    }
    RIMOnProcessDestroy(*(_QWORD *)this, v88, v89);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v90, &CompleteGuiProcessExecution, &W32kControlGuid);
    }
    return v47;
  }
  else
  {
    *v9 |= 0x1000u;
    if ( v96[0] )
    {
      --*(_DWORD *)(v97 + 28);
    }
    return 0LL;
  }
}
