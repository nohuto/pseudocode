/*
 * XREFs of xxxCreateThreadInfo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     UserThreadCallout
 * Callees:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJPEAU_UNICODE_STRING@@K0@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?AssignQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?InitializeThreadInfoIocp@@YAJPEAU_EPROCESS@@PEAUtagTHREADINFO@@@Z
 *     ?InitUIPIFromThread@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAAXPEAUtagDESKTOP@@@Z
 *     ?ParseReserved@@YAKREBGPEBG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 *     ?Test@LastWokenThread@@YA?AW4LastWokenThreadTestResult@@PEBUtagPROCESSINFO@@_N@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagDESKTOP@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     AllocQueue
 *     ApiSetEditionInitInputHangInfo
 *     ApiSetEditionUpdateRawMouseMode
 *     CloseProtectedHandle
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceScreenSaverProcessEvent
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     HMAssignmentLock
 *     HMValidateSharedHandle
 *     InitClientInfo
 *     IszzzCalcStartCursorHideSupported
 *     LockObjectAssignment
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0dq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 *     RtlGetExpWinVer
 *     SetUnavailableInputSource
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     xxxDestroyThreadInfo
 *     xxxResolveDesktop
 *     xxxSetProcessWindowStation
 *     zzzCalcStartCursorHide
 *     zzzSetDesktop
 */

__int64 __fastcall xxxCreateThreadInfo(PETHREAD Thread)
{
  _KPROCESS *ThreadProcess; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 UserSessionState; // rax
  __int64 v9; // rcx
  int v10; // r12d
  __int64 ThreadWin32Thread; // r14
  __int64 v12; // rdx
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  ULONG_PTR v15; // rbx
  struct tagTHREADINFO *v16; // rax
  struct tagTHREADINFO *v17; // rax
  NTSTATUS v18; // eax
  ULONG_PTR *v19; // rcx
  ULONG_PTR v20; // rbx
  struct tagTHREADINFO *v21; // rax
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rax
  __int64 v24; // r15
  int v25; // edi
  HANDLE ThreadProcessId; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // r12d
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  _NT_TIB *v58; // rbx
  PEPROCESS v59; // rbx
  __int64 ProcessSectionBaseAddress; // rax
  __int64 (*v61)(void); // rax
  int v62; // eax
  int v63; // r13d
  void (*v64)(void); // rax
  __int64 (*v65)(void); // rax
  int v66; // eax
  __int64 (__fastcall *v67)(__int64); // rax
  HANDLE *v69; // rbx
  int Event; // edi
  int v71; // edx
  __int64 v72; // r8
  int v73; // eax
  __int64 v74; // rdx
  int v75; // eax
  __int64 v76; // rbx
  __int64 v77; // rdx
  struct tagQ *v78; // rax
  tagQ *v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rcx
  _QWORD *v83; // rbx
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 v89; // rcx
  _QWORD *v90; // rbx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r8
  int CurrentProcessId; // eax
  __int64 v95; // r8
  __int64 (*v96)(void); // rax
  PVOID v97; // rax
  PVOID v98; // rdi
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 (__fastcall *v103)(__int128 *); // rax
  HANDLE v104; // rbx
  __int64 (*v105)(void); // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rbx
  __int64 v112; // rdx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rdx
  __int64 v119; // r8
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v123; // rbx
  __int64 v124; // rdx
  void (__fastcall *v125)(__int64, __int64); // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // rcx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // rcx
  _QWORD *v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 (*v142)(void); // rax
  int v143; // eax
  void (__fastcall *v144)(_QWORD); // rax
  __int64 (*v145)(void); // rax
  __int64 (*v146)(void); // rax
  __int64 (*v147)(void); // rax
  void (__fastcall *v148)(__int64); // rax
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rdx
  __int64 v153; // rdx
  __int64 v154; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1B8h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-1B8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1B0h]
  __int64 v158; // [rsp+30h] [rbp-1A8h]
  __int64 v159; // [rsp+38h] [rbp-1A0h]
  _DWORD *v160; // [rsp+40h] [rbp-198h]
  __int64 v161; // [rsp+50h] [rbp-188h] BYREF
  __int64 v162; // [rsp+58h] [rbp-180h]
  PEPROCESS Process; // [rsp+60h] [rbp-178h]
  HANDLE Handle; // [rsp+68h] [rbp-170h] BYREF
  _QWORD *v165; // [rsp+70h] [rbp-168h]
  HANDLE v166; // [rsp+78h] [rbp-160h] BYREF
  ULONG_PTR v167[2]; // [rsp+80h] [rbp-158h] BYREF
  void (__fastcall *v168)(char *); // [rsp+90h] [rbp-148h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+98h] [rbp-140h] BYREF
  void (__fastcall *v170)(char *); // [rsp+A8h] [rbp-130h]
  PVOID Object; // [rsp+B0h] [rbp-128h] BYREF
  struct tagQ *v172; // [rsp+B8h] [rbp-120h]
  __int64 v173; // [rsp+C0h] [rbp-118h]
  __int64 v174; // [rsp+C8h] [rbp-110h]
  _QWORD v175[10]; // [rsp+D0h] [rbp-108h] BYREF
  ULONG_PTR v176[5]; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v177; // [rsp+148h] [rbp-90h] BYREF
  __int128 v178; // [rsp+158h] [rbp-80h]
  __int128 v179; // [rsp+168h] [rbp-70h]
  _QWORD *v180; // [rsp+178h] [rbp-60h]
  volatile void *Address; // [rsp+1E8h] [rbp+10h] BYREF
  _NT_TIB *Self; // [rsp+1F0h] [rbp+18h]
  int v183; // [rsp+1F8h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  memset(v175, 0, 0x48uLL);
  v160 = 0LL;
  Handle = 0LL;
  v166 = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v167);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v176);
  v174 = 0LL;
  v173 = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v179 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v4, &InitiateGuiThreadExecution, &W32kControlGuid);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v4, v3) + 37576) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    if ( CurrentProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      if ( (v5 & CurrentProcessWin32Process) != 0 )
      {
        UserSessionState = W32GetUserSessionState(-*(_QWORD *)CurrentProcessWin32Process, v5);
        ++*(_DWORD *)(UserSessionState + 37584);
        v10 = 33554504;
        if ( ThreadProcess != *(_KPROCESS **)(W32GetUserGdiSessionState(v9) + 40) )
        {
          v10 = 0;
        }
        ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Thread);
        Address = (volatile void *)PsGetProcessPeb((__int64)ThreadProcess);
        v176[3] = 1LL;
        ProbeForRead(Address, 1uLL, 1u);
        Address = (volatile void *)*((_QWORD *)Address + 4);
        v165 = v175;
        v180 = v175;
        v176[4] = 1LL;
        ProbeForRead(Address, 1uLL, 1u);
        v175[0] = *((_QWORD *)Address + 4);
        v175[1] = *((_QWORD *)Address + 5);
        v175[2] = *((_QWORD *)Address + 17);
        v175[3] = *((_QWORD *)Address + 18);
        v175[4] = *(_QWORD *)((char *)Address + 164);
        v13 = DuplicateUnicodeStringFromUser<0>((unsigned int *)Address + 48, v12, (__int64)&v175[5]);
        if ( v13 < 0 )
        {
          ExRaiseStatus(v13);
        }
        v15 = v175[6];
        if ( v175[6] )
        {
          v174 = v175[6];
          if ( v170 != (void (__fastcall *)(char *))-1LL )
          {
            v16 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v15, (ULONG_PTR)v16);
          }
          v17 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v17 + 47);
          *((_QWORD *)v17 + 47) = BugCheckParameter2;
          BugCheckParameter2[1] = v15;
          v170 = GreDeleteFastMutex;
        }
        v18 = DuplicateUnicodeStringFromUser<0>((unsigned int *)Address + 52, v14, (__int64)&v175[7]);
        if ( v18 < 0 )
        {
          ExRaiseStatus(v18);
        }
        v20 = v175[8];
        if ( v175[8] )
        {
          v173 = v175[8];
          if ( v168 != (void (__fastcall *)(char *))-1LL )
          {
            v21 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v167, v20, (ULONG_PTR)v21);
          }
          v22 = PtiCurrent();
          v167[0] = *((_QWORD *)v22 + 47);
          v19 = v167;
          *((_QWORD *)v22 + 47) = v167;
          v167[1] = v20;
          v168 = GreDeleteFastMutex;
        }
        v23 = PsGetCurrentProcessWin32Process(v19);
        v24 = v23;
        if ( v23 )
        {
          v24 = -(__int64)(*(_QWORD *)v23 != 0LL) & v23;
        }
        v25 = v10 | 0x100;
        if ( *(char *)(v24 + 12) >= 0 )
        {
          v25 = v10;
        }
        ThreadProcessId = PsGetThreadProcessId(Thread);
        v31 = v25 | 0x2000000;
        if ( *(HANDLE *)(W32GetUserSessionState(v28, v27) + 64672) != ThreadProcessId )
        {
          v31 = v25;
        }
        _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), v31);
        v33 = *(unsigned int *)(W32GetUserSessionState(v30, v29) + 68152);
        if ( (v33 & 0x80u) != 0LL )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v33, v32) + 15280) )
          {
            v36 = W32GetUserSessionState(v35, v34);
            if ( (*(_BYTE *)(HMPheFromObject(*(_DWORD **)(v36 + 15280), v37, v38) + 25) & 1) != 0 )
            {
              LODWORD(Address) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1348);
            }
          }
          v161 = ThreadWin32Thread + 472;
          v39 = *(_QWORD *)(W32GetUserSessionState(v35, v34) + 15280);
          goto LABEL_41;
        }
        if ( !*(_QWORD *)(W32GetUserSessionState(v33, v32) + 15248) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v42, v41) + 15280) )
          {
            v45 = *(_QWORD *)(W32GetUserSessionState(v44, v43) + 15280);
            v48 = W32GetUserSessionState(v47, v46);
            v50 = 1LL;
          }
          else
          {
            if ( !*(_QWORD *)(W32GetUserSessionState(v44, v43) + 15720) )
            {
              goto LABEL_37;
            }
            v45 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 15720);
            v48 = W32GetUserSessionState(v52, v51);
            v50 = 0LL;
          }
          v161 = v48 + 15248;
          v162 = v45;
          HMAssignmentLock((__int64)&v161, v50, v49);
        }
LABEL_37:
        if ( *(_QWORD *)(W32GetUserSessionState(v42, v41) + 15248) )
        {
          v55 = W32GetUserSessionState(v54, v53);
          if ( (*(_BYTE *)(HMPheFromObject(*(_DWORD **)(v55 + 15248), v56, v57) + 25) & 1) != 0 )
          {
            LODWORD(Address) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1366);
          }
        }
        v161 = ThreadWin32Thread + 472;
        v39 = *(_QWORD *)(W32GetUserSessionState(v54, v53) + 15248);
LABEL_41:
        v162 = v39;
        HMAssignmentLock((__int64)&v161, 0LL, v40);
        *(_QWORD *)(ThreadWin32Thread + 480) = ThreadWin32Thread + 1088;
        if ( (*(_DWORD *)(v24 + 12) & 0x800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x2000000u);
        }
        *(_QWORD *)(ThreadWin32Thread + 456) = v24;
        *(_QWORD *)(ThreadWin32Thread + 696) = *(_QWORD *)(v24 + 344);
        *(_QWORD *)(v24 + 344) = ThreadWin32Thread;
        ++*(_DWORD *)(v24 + 392);
        if ( Self )
        {
          v58 = Self;
          v58[2].StackBase = PsGetThreadId(*(PETHREAD *)ThreadWin32Thread);
        }
        *(_QWORD *)(ThreadWin32Thread + 512) = (char *)Self + 2048;
        *(_DWORD *)(*(_QWORD *)(ThreadWin32Thread + 512) + 232LL) = *(_DWORD *)(ThreadWin32Thread + 392);
        *(_DWORD *)(*(_QWORD *)(ThreadWin32Thread + 512) + 236LL) = 0;
        *(_QWORD *)(ThreadWin32Thread + 400) = *(_QWORD *)(ThreadWin32Thread + 512) + 232LL;
        *(_DWORD *)(*(_QWORD *)(ThreadWin32Thread + 512) + 240LL) = *(_DWORD *)(ThreadWin32Thread + 396);
        *(_DWORD *)(*(_QWORD *)(ThreadWin32Thread + 512) + 244LL) = 0;
        *(_QWORD *)(ThreadWin32Thread + 408) = *(_QWORD *)(ThreadWin32Thread + 512) + 240LL;
        if ( (*(_DWORD *)(v24 + 12) & 0x2000000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x20000000u);
        }
        if ( !*(_DWORD *)(ThreadWin32Thread + 664) )
        {
          v59 = Process;
          if ( PsGetProcessPeb((__int64)Process) )
          {
            ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress((__int64)v59);
            *(_DWORD *)(ThreadWin32Thread + 664) = RtlGetExpWinVer(ProcessSectionBaseAddress);
          }
          else
          {
            *(_DWORD *)(ThreadWin32Thread + 664) = 1536;
          }
        }
        v61 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 872LL);
        if ( v61 )
        {
          v62 = v61();
          v63 = -1073741637;
        }
        else
        {
          v63 = -1073741637;
          v62 = -1073741637;
        }
        if ( v62 >= 0 )
        {
          v64 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 880LL);
          if ( v64 )
          {
            v64();
          }
        }
        v183 = v31 & 0xC;
        if ( (v31 & 0xC) == 0 )
        {
          v65 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 888LL);
          v66 = v65 ? v65() : -1073741637;
          if ( v66 >= 0 )
          {
            v67 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 896LL);
            if ( v67 ? v67(ThreadWin32Thread) : 0 )
            {
              *(_DWORD *)(v24 + 12) |= 0x1000000u;
            }
          }
        }
        v69 = (HANDLE *)(ThreadWin32Thread + 752);
        Event = ZwCreateEvent((PHANDLE)(ThreadWin32Thread + 752), 0x1F0003u, 0LL, SynchronizationEvent, 0);
        if ( Event >= 0 )
        {
          Address = 0LL;
          Event = ObReferenceObjectByHandle(*v69, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, (PVOID *)&Address, 0LL);
          *(_QWORD *)(ThreadWin32Thread + 760) = Address;
          if ( Event < 0 )
          {
            if ( Event != -1073741816 )
            {
              ObCloseHandle(*v69, 1);
            }
          }
          else
          {
            Event = ProtectHandle(*v69, v71, (_OBJECT_TYPE *)ExEventObjectType, 1);
          }
        }
        if ( Event < 0 )
        {
          *v69 = 0LL;
LABEL_203:
          v97 = 0LL;
          goto LABEL_204;
        }
        LOBYTE(v159) = 0;
        LODWORD(v158) = 2;
        LODWORD(HandleInformation) = 512;
        LODWORD(BugCheckParameter4) = 0;
        Event = ObDuplicateObject(
                  (__int64)Process,
                  (__int64)*v69,
                  (__int64)Process,
                  ThreadWin32Thread + 1688,
                  BugCheckParameter4,
                  (__int64)HandleInformation,
                  v158,
                  v159);
        if ( Event < 0 )
        {
          *(_QWORD *)(ThreadWin32Thread + 1688) = 0LL;
          goto LABEL_203;
        }
        Event = InitializeThreadInfoIocp(Process, (HANDLE *)ThreadWin32Thread);
        if ( Event < 0 )
        {
          goto LABEL_203;
        }
        v73 = *(_DWORD *)(v24 + 12);
        v74 = 0x4000LL;
        LODWORD(Self) = v73 & 0x4000;
        *(_DWORD *)(v24 + 12) = v73 | 0x4000;
        if ( !*(_DWORD *)(v24 + 776) && LODWORD(v175[4]) )
        {
          *(_DWORD *)(v24 + 776) = 28;
          *(_QWORD *)(v24 + 780) = v175[2];
          *(_QWORD *)(v24 + 788) = v175[3];
          *(_DWORD *)(v24 + 796) = v175[4];
          *(_WORD *)(v24 + 800) = WORD2(v175[4]);
        }
        if ( (v73 & 0x4000) == 0 )
        {
          if ( (v175[4] & 0x200) != 0 )
          {
            v75 = v175[0];
          }
          else
          {
            v75 = LOWORD(v175[7]) ? ParseReserved((const wchar_t *)v175[8], (const unsigned __int16 *)0x4000) : 0;
          }
          *(_DWORD *)(v24 + 692) = v75;
          if ( (v165[4] & 0x400) != 0 )
          {
            v76 = v165[1];
            if ( HMValidateSharedHandle(v76, v74, v72) )
            {
              *(_QWORD *)(v24 + 696) = v76;
            }
          }
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v78 = tagQ::Alloc((const struct tagTHREADINFO *)ThreadWin32Thread, v77);
        }
        else
        {
          v78 = (struct tagQ *)AllocQueue(0LL, 0LL);
        }
        v79 = v78;
        v172 = v78;
        if ( !v78 )
        {
          Event = -1073741801;
          goto LABEL_203;
        }
        tagTHREADINFO::AssignQueue((tagTHREADINFO *)ThreadWin32Thread, v78);
        *((_QWORD *)v79 + 15) = ThreadWin32Thread;
        *((_QWORD *)v79 + 14) = ThreadWin32Thread;
        ApiSetEditionUpdateRawMouseMode((__int64)v79);
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          tagQ::InitUIPIFromThread(v79, (const struct tagTHREADINFO *)ThreadWin32Thread);
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ThreadWin32Thread + 520), 0, 0) & 0xC) == 0
          && *(_QWORD *)(W32GetUserSessionState(v81, v80) + 64648) )
        {
          v83 = v165;
          v84 = xxxResolveDesktop(v82, (__int64)(v165 + 5), (__int64)&v166, v165[4] & 0x40000000, (__int64)&Handle);
          Event = v84;
          if ( v84 < 0 )
          {
            if ( v84 == -1073741205 )
            {
              UserSessionSwitchLeaveCritWithNonPaged(v86, v85, v87);
              ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
              v90 = (_QWORD *)W32GetUserSessionState(v89, v88);
              v91 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                      v90,
                      1,
                      0,
                      (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
              v90[2] = v91;
              if ( v91 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v91) )
              {
                DestroySharedUserCritDeferredUnlockList((__int64)(v90 + 2607), v92, v93);
                DestroyDeferredUnlockObjectAssignmentList(v90 + 2614);
                DestroyDeferredUnlockObjectAssignmentList(v90 + 2612);
              }
            }
            else
            {
              CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
              if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
              {
                LODWORD(BugCheckParameter4a) = Event;
                McTemplateK0dq_EtwWriteTransfer(
                  Microsoft_Windows_Win32kEnableBits,
                  &DesktopResolutionFailure,
                  v95,
                  CurrentProcessId,
                  BugCheckParameter4a);
              }
              Event = -1073741502;
            }
            goto LABEL_203;
          }
          v96 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 928LL);
          if ( v96 )
          {
            Event = v96();
          }
          else
          {
            Event = -1073741637;
          }
          if ( Event >= 0 )
          {
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v161);
            Event = xxxSetProcessWindowStation((__int64)v166);
            if ( (_BYTE)v161 )
            {
              --*(_DWORD *)(v162 + 28);
            }
          }
          if ( Event < 0 )
          {
            CloseProtectedHandle(Handle);
            CloseProtectedHandle(v166);
            Handle = 0LL;
            v166 = 0LL;
            goto LABEL_203;
          }
          Object = 0LL;
          Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL);
          v97 = Object;
          v160 = Object;
          if ( Event < 0 )
          {
LABEL_204:
            if ( v97 )
            {
              Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                (ULONG_PTR)v176,
                0LL);
            }
            if ( v173 )
            {
              Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                (ULONG_PTR)v167,
                0LL);
            }
            if ( v174 )
            {
              Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                (ULONG_PTR)BugCheckParameter2,
                0LL);
            }
            xxxDestroyThreadInfo();
LABEL_202:
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v176, v141);
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v167, v150);
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v151);
            return (unsigned int)Event;
          }
          v98 = Object;
          Win32RawLockedNtObject<tagDESKTOP>::ManualLock(v176, (ULONG_PTR)Object);
          ObfDereferenceObject(v98);
          LODWORD(v178) = 1;
          *((_QWORD *)&v178 + 1) = PsGetCurrentProcess(v100, v99);
          *(_QWORD *)&v179 = v98;
          *((_QWORD *)&v179 + 1) = 0x100000000LL;
          v102 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
          v103 = *(__int64 (__fastcall **)(__int128 *))(v102 + 944);
          if ( v103 )
          {
            Event = v103(&v177);
          }
          else
          {
            Event = -1073741637;
          }
          if ( Event < 0 )
          {
            goto LABEL_131;
          }
          if ( *(_QWORD *)(v24 + 400) )
          {
LABEL_123:
            if ( (unsigned int)InitClientInfo(ThreadWin32Thread) )
            {
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v161);
              v105 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 952LL);
              if ( v105 )
              {
                Event = v105();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 || (Event = zzzSetDesktop(ThreadWin32Thread, (__int64)v160, (__int64)Handle), Event < 0) )
              {
                if ( (_BYTE)v161 )
                {
                  --*(_DWORD *)(v162 + 28);
                  v162 = 0LL;
                }
                goto LABEL_131;
              }
              if ( (_BYTE)v161 )
              {
                --*(_DWORD *)(v162 + 28);
              }
              W32GetUserSessionState(v107, v106);
              if ( *((int *)v83 + 8) < 0 )
              {
                if ( (_DWORD)Self )
                {
LABEL_139:
                  _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x2000000u);
                  goto LABEL_140;
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v109, v108) + 64672) )
                {
                  v111 = *(_QWORD *)(W32GetUserSessionState(v109, v110) + 64672);
                  if ( PsGetProcessInheritedFromUniqueProcessId((__int64)Process) == v111 )
                  {
                    *(_QWORD *)(W32GetUserSessionState(v109, v112) + 63952) = v24;
                    v115 = *(_QWORD *)(W32GetUserSessionState(v114, v113) + 21040);
                    v116 = *(_QWORD *)(v115 + 4960);
                    *(_QWORD *)(W32GetUserSessionState(v115, v117) + 37392) = v116;
                    *(_DWORD *)(v24 + 12) |= 0x200000u;
                    EtwTraceScreenSaverProcessEvent(1LL, v118, v119);
                    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
                      *(_QWORD *)(ThreadWin32Thread + 456),
                      1LL,
                      8LL);
                    *(_DWORD *)(v24 + 12) |= 0x400000u;
                    goto LABEL_139;
                  }
                  v83 = v165;
                }
                *((_DWORD *)v83 + 8) &= ~0x80000000;
              }
LABEL_140:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ThreadWin32Thread + 520), 0, 0) & 0xC) == 0
                && !(_DWORD)Self )
              {
                if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
                {
                  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&Address, v120);
                  ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
                  v123 = ProcessWin32Process;
                  if ( ProcessWin32Process )
                  {
                    v123 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)ProcessWin32Process >> 64) & ProcessWin32Process;
                  }
                  v124 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
                  v125 = *(void (__fastcall **)(__int64, __int64))(v124 + 840);
                  if ( v125 )
                  {
                    v125(v123, 5000LL);
                  }
                  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&Address, v124);
                }
                else
                {
                  v128 = W32GetUserSessionState(v121, v120);
                  ++*(_DWORD *)(v128 + 71872);
                  if ( (int)IszzzCalcStartCursorHideSupported(v129) >= 0 )
                  {
                    v132 = PsGetProcessWin32Process((__int64)Process);
                    v133 = v132;
                    if ( v132 )
                    {
                      v133 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v132 >> 64) & v132;
                    }
                    zzzCalcStartCursorHide(v133, 0x1388u);
                  }
                  if ( !*(_DWORD *)(W32GetUserSessionState(v131, v130) + 71872) )
                  {
                    LODWORD(Address) = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1799);
                  }
                  v136 = W32GetUserSessionState(v135, v134);
                  --*(_DWORD *)(v136 + 71872);
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v127, v126) + 64648) && !*(_QWORD *)(v24 + 672) )
                {
                  UserSetLastError(1003);
LABEL_160:
                  Event = -1073741823;
                  goto LABEL_131;
                }
              }
              ApiSetEditionInitInputHangInfo(v109);
              if ( *(_QWORD *)(ThreadWin32Thread + 464) )
              {
                if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
                {
                  v139 = (_QWORD *)((char *)v172 + 328);
                }
                else
                {
                  v139 = (_QWORD *)(*(_QWORD *)(ThreadWin32Thread + 464) + 580LL);
                }
                SetUnavailableInputSource(v139);
              }
              if ( (*(_DWORD *)(v24 + 12) & 0x20000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x4000u);
              }
              _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x1000000u);
              if ( (*(_DWORD *)(v24 + 12) & 0x140) == 0
                && (*(_BYTE *)(v24 + 808) & 0x30) != 0x10
                && ((v140 = *(_QWORD *)(W32GetUserSessionState(v138, v137) + 20072)) != 0
                 && *(_QWORD *)(v140 + 456) == v24
                 || (unsigned int)LastWokenThread::Test(v24, 0) == 3) )
              {
                tagTHREADINFO::SetForegroundActivate(ThreadWin32Thread, 1);
              }
              if ( (**(_DWORD **)(W32GetUserSessionState(v138, v137) + 21040) & 4) != 0 )
              {
                v142 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1008LL);
                v143 = v142 ? v142() : -1073741637;
                if ( v143 >= 0 )
                {
                  v144 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1016LL);
                  if ( v144 )
                  {
                    v144(0LL);
                  }
                }
              }
              if ( !v183 )
              {
                v145 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1024LL);
                Event = v145 ? v145() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_131;
                }
                v146 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1032LL);
                Event = v146 ? v146() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_131;
                }
              }
              if ( !(_DWORD)Self && (*(_DWORD *)(v24 + 12) & 1) == 0 )
              {
                v147 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1040LL);
                if ( v147 )
                {
                  v63 = v147();
                }
                if ( v63 >= 0 )
                {
                  v148 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1048LL);
                  if ( v148 )
                  {
                    v148(7LL);
                  }
                }
              }
              if ( v160 )
              {
                if ( (v160[12] & 8) != 0 )
                {
                  goto LABEL_160;
                }
                Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                  (ULONG_PTR)v176,
                  0LL);
              }
              v149 = *(_QWORD *)(ThreadWin32Thread + 1360);
              if ( (v149 & 1) != 0 )
              {
                *(_QWORD *)(ThreadWin32Thread + 1360) = v149 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              goto LABEL_202;
            }
LABEL_131:
            v97 = v160;
            goto LABEL_204;
          }
          v104 = *(HANDLE *)(W32GetUserSessionState(v102, v101) + 64672);
          if ( PsGetProcessId(Process) != v104 )
          {
            LockObjectAssignment((void **)(v24 + 360), v160);
            *(_QWORD *)(v24 + 400) = Handle;
          }
        }
        v83 = v165;
        goto LABEL_123;
      }
    }
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v176, v5);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v167, v153);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v154);
  return 3221225738LL;
}
