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
  void (__fastcall *v19)(tagPROCESSINFO *); // rax
  int (*v20)(void); // rax
  void (__fastcall *v21)(tagPROCESSINFO *); // rax
  int (*v22)(void); // rax
  void (__fastcall *v23)(tagPROCESSINFO *); // rax
  char *v24; // rcx
  char *v25; // rcx
  __int64 v26; // rax
  int (*v27)(void); // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  NTSTATUS ProcessExitStatus; // eax
  unsigned int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 UserSessionState; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 k; // r14
  __int64 m; // rbx
  __int64 v41; // rax
  tagPROCESSINFO **n; // rcx
  tagPROCESSINFO *v43; // rax
  unsigned int v44; // r14d
  __int64 v45; // rdx
  HANDLE ii; // rcx
  int (*v47)(void); // rax
  void (__fastcall *v48)(HANDLE *); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rbx
  int (*v56)(void); // rax
  void (*v57)(void); // rax
  int (*v58)(void); // rax
  void (*v59)(void); // rax
  void *v60; // rcx
  char *v61; // rcx
  char *v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  int (*v65)(void); // rax
  void (__fastcall *v66)(tagPROCESSINFO *); // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  int (*v75)(void); // rax
  void (__fastcall *v76)(__int64); // rax
  __int64 v77; // rdx
  __int64 v78; // r9
  __int64 v79; // rcx
  __int64 v80; // rax
  void (__fastcall *v81)(tagPROCESSINFO *); // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-49h]
  __int64 AccessMode; // [rsp+28h] [rbp-41h]
  PHANDLE Handle; // [rsp+30h] [rbp-39h]
  __int64 v89; // [rsp+38h] [rbp-31h]
  _BYTE v90[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v91; // [rsp+48h] [rbp-21h]
  _BYTE v92[24]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v93; // [rsp+68h] [rbp-1h]
  HANDLE v94; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE v95; // [rsp+D8h] [rbp+6Fh] BYREF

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
  v90[0] = 0;
  v91 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v90);
  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v94, v5);
  if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = (_DWORD *)((char *)this + 12);
    if ( (*((_DWORD *)this + 3) & 4) != 0 )
    {
      v10 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 848LL);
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
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v94, v6);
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
  v19 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4800LL);
  if ( v19 )
  {
    v19(this);
  }
  if ( *((_BYTE *)this + 1192) == 1 )
  {
LABEL_25:
    if ( v90[0] )
    {
      --*(_DWORD *)(v91 + 28);
    }
    PsUpdateComponentPower(*(_QWORD *)this, 6LL, 0LL);
    if ( *((_QWORD *)this + 103) )
    {
      v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1664LL);
      if ( v20 )
      {
        if ( v20() >= 0 )
        {
          v21 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1672LL);
          if ( v21 )
          {
            v21(this);
          }
        }
      }
    }
    if ( *((_QWORD *)this + 109) )
    {
      v22 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1680LL);
      if ( v22 )
      {
        if ( v22() >= 0 )
        {
          v23 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1688LL);
          if ( v23 )
          {
            v23(this);
          }
        }
      }
    }
    v24 = (char *)*((_QWORD *)this + 110);
    if ( v24 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v24);
    }
    v25 = (char *)*((_QWORD *)this + 111);
    if ( v25 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v25);
    }
    if ( (*v9 & 0x40001) == 0x40000 )
    {
      v26 = *((_QWORD *)this + 84);
      if ( !v26 || (*(_DWORD *)(v26 + 32) & 2) == 0 )
      {
        v27 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1696LL);
        if ( v27 )
        {
          if ( v27() >= 0 )
          {
            PostPlaySoundMessage(8LL);
          }
        }
      }
    }
    if ( (unsigned int)IsShellProcess((__int64)this) )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 63968);
      if ( *((_QWORD *)this + 45) == v29 )
      {
        if ( (int)IsCleanupIAMAccessSupported(v29) >= 0 )
        {
          CleanupIAMAccess(*((_QWORD *)this + 45));
        }
        v29 = *(unsigned int *)(*((_QWORD *)this + 84) + 32LL);
        if ( (v29 & 2) == 0 )
        {
          ProcessExitStatus = PsGetProcessExitStatus(*(PEPROCESS *)this);
          if ( ProcessExitStatus != STATUS_WAIT_1 && ProcessExitStatus != STATUS_ALREADY_COMPLETE )
          {
            v95 = 0LL;
            v94 = 0LL;
            v31 = 0;
            if ( ObOpenObjectByPointer(*(PVOID *)this, 0x200u, 0LL, 0x100000u, (POBJECT_TYPE)PsProcessType, 0, &v94) >= 0 )
            {
              UserSessionState = W32GetUserSessionState(v33, v32);
              CLockProcessByPid::CLockProcessByPid((__int64)v92, *(_QWORD *)(UserSessionState + 64672), 0, v36, 1, 0LL);
              if ( v93 )
              {
                LOBYTE(v89) = 0;
                LODWORD(Handle) = 2;
                LODWORD(AccessMode) = 0;
                LODWORD(ObjectType) = 0x100000;
                if ( (int)ObDuplicateObject(
                            *(_QWORD *)this,
                            (__int64)v94,
                            v93,
                            (__int64)&v95,
                            (__int64)ObjectType,
                            AccessMode,
                            (__int64)Handle,
                            v89) >= 0 )
                {
                  v31 = (unsigned int)v95;
                }
              }
              ZwClose(v94);
              CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v92);
            }
            if ( (int)PostWinlogonMessage(1025LL, v31, v34) < 0 && v31 )
            {
              ObCloseHandle(v95, 1);
            }
          }
        }
      }
    }
    for ( k = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 64648); k; k = *(_QWORD *)(k + 8) )
    {
      for ( m = *(_QWORD *)(k + 16); m; m = *(_QWORD *)(m + 32) )
      {
        v41 = *(_QWORD *)(m + 8);
        if ( *(tagPROCESSINFO **)(v41 + 176) == this )
        {
          *(_QWORD *)(v41 + 176) = 0LL;
          if ( m == *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20312) )
          {
            SynchronizeContext(v38, v37);
          }
        }
      }
    }
    for ( n = (tagPROCESSINFO **)(W32GetUserSessionState(v38, v37) + 37544); ; n = (tagPROCESSINFO **)((char *)v43 + 384) )
    {
      v43 = *n;
      if ( !*n )
      {
        break;
      }
      if ( v43 == this )
      {
        *n = (tagPROCESSINFO *)*((_QWORD *)this + 48);
        break;
      }
    }
    v44 = *v9 & 0x4000;
    if ( v44 && (*v9 & 0x200) != 0 )
    {
      DelayedDestroyCacheDC(1LL);
    }
    ii = *(HANDLE *)(W32GetWin32kBaseApiSetTable() + 48);
    v47 = (int (*)(void))*((_QWORD *)ii + 214);
    if ( v47 && v47() >= 0 )
    {
      v94 = 0LL;
      v48 = *(void (__fastcall **)(HANDLE *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1720LL);
      if ( v48 )
      {
        v48(&v94);
      }
      for ( ii = v94; ii; ii = *(HANDLE *)ii )
      {
        if ( *((_DWORD *)ii + 5) == *((_DWORD *)this + 14) )
        {
          *((_DWORD *)ii + 5) = 0;
        }
      }
    }
    if ( *(tagPROCESSINFO **)(W32GetUserSessionState(ii, v45) + 63952) == this )
    {
      *(_QWORD *)(W32GetUserSessionState(v50, v49) + 63952) = 0LL;
      EtwTraceScreenSaverProcessEvent(2LL, v51, v52);
    }
    InputObjectMap::OnProcessTermination(v50, v49);
    v55 = W32GetUserSessionState(v54, v53);
    if ( *(tagPROCESSINFO **)(v55 + 65336) == this )
    {
      v56 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1728LL);
      if ( v56 )
      {
        if ( v56() >= 0 )
        {
          v57 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1736LL);
          if ( v57 )
          {
            v57();
          }
        }
      }
    }
    if ( *(tagPROCESSINFO **)(v55 + 65312) == this )
    {
      v58 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1744LL);
      if ( v58 )
      {
        if ( v58() >= 0 )
        {
          v59 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1752LL);
          if ( v59 )
          {
            v59();
          }
        }
      }
    }
    DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)this + 84);
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)this + 45);
    v60 = (void *)*((_QWORD *)this + 50);
    if ( v60 )
    {
      CloseProtectedHandle(v60);
      *((_QWORD *)this + 50) = 0LL;
    }
    *v9 |= 0x1000u;
    v61 = (char *)*((_QWORD *)this + 88);
    if ( v61 )
    {
      do
      {
        v62 = *(char **)v61;
        GreDeleteFastMutex(v61);
        v61 = v62;
      }
      while ( v62 );
    }
    *((_QWORD *)this + 88) = 0LL;
    v64 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
    v65 = *(int (**)(void))(v64 + 1760);
    if ( v65 )
    {
      if ( v65() >= 0 )
      {
        v64 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
        v66 = *(void (__fastcall **)(tagPROCESSINFO *))(v64 + 1768);
        if ( v66 )
        {
          v66(this);
        }
      }
    }
    if ( this == *(tagPROCESSINFO **)(W32GetUserSessionState(v64, v63) + 20008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v68, v67) + 20008) = 0LL;
    }
    if ( this == *(tagPROCESSINFO **)(W32GetUserSessionState(v68, v67) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v70, v69) + 20016) = 0LL;
    }
    v72 = *(_QWORD *)(W32GetUserSessionState(v70, v69) + 64680);
    if ( *((_DWORD *)this + 14) == v72 )
    {
      *(_QWORD *)(W32GetUserSessionState(v72, v71) + 64680) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v74, v73) + 67220) = 0;
      if ( (*((_DWORD *)this + 202) & 0x80000) != 0 )
      {
        v72 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
        v75 = *(int (**)(void))(v72 + 1808);
        if ( v75 )
        {
          if ( v75() >= 0 )
          {
            v71 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
            v76 = *(void (__fastcall **)(__int64))(v71 + 1816);
            if ( v76 )
            {
              v76(2LL);
            }
            *((_QWORD *)this + 101) &= ~0x80000uLL;
          }
        }
      }
    }
    if ( *((_DWORD *)this + 14) == *(_QWORD *)(W32GetUserSessionState(v72, v71) + 64672) )
    {
      CleanupLogonProcess(0LL, v77);
    }
    v79 = *((unsigned int *)this + 269);
    if ( *((_QWORD *)this + 134) )
    {
      TraceLoggingDCsInUseOnProcessExit(v79, *((_DWORD *)this + 268), *((unsigned int *)this + 14), v78);
    }
    v80 = W32GetUserSessionState(v79, v77);
    GreCleanDCAndSetOwnerEx(*(struct HOBJ__ **)(v80 + 67152), -2147483630, 0, 1);
    v81 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3904LL);
    if ( v81 )
    {
      v81(this);
    }
    RIMOnProcessDestroy(*(_QWORD *)this, v82, v83);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v84, &CompleteGuiProcessExecution, &W32kControlGuid);
    }
    return v44;
  }
  else
  {
    *v9 |= 0x1000u;
    if ( v90[0] )
    {
      --*(_DWORD *)(v91 + 28);
    }
    return 0LL;
  }
}
