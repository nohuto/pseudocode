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
  __int64 v59; // rcx
  PEPROCESS v60; // rbx
  __int64 ProcessSectionBaseAddress; // rax
  __int64 v62; // rcx
  __int64 (*v63)(void); // rax
  int v64; // eax
  int v65; // r13d
  void (*v66)(void); // rax
  __int64 v67; // rcx
  __int64 (*v68)(void); // rax
  int v69; // eax
  __int64 (__fastcall *v70)(__int64); // rax
  HANDLE *v72; // rbx
  int Event; // edi
  int v74; // edx
  __int64 v75; // r8
  int v76; // eax
  __int64 v77; // rdx
  int v78; // eax
  __int64 v79; // rbx
  __int64 v80; // rdx
  struct tagQ *v81; // rax
  tagQ *v82; // rbx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  _QWORD *v86; // rbx
  int v87; // eax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  _QWORD *v93; // rbx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // r8
  int CurrentProcessId; // eax
  __int64 v98; // r8
  __int64 (*v99)(void); // rax
  PVOID v100; // rax
  PVOID v101; // rdi
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 (__fastcall *v107)(__int128 *); // rax
  HANDLE v108; // rbx
  __int64 v109; // rcx
  __int64 (*v110)(void); // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rbx
  __int64 v122; // rdx
  __int64 v123; // rdx
  __int64 v124; // r8
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v128; // rcx
  __int64 v129; // rbx
  __int64 v130; // rdx
  void (__fastcall *v131)(__int64, __int64); // rax
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // rax
  __int64 v143; // rdx
  __int64 v144; // rcx
  _QWORD *v145; // rcx
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 (*v149)(void); // rax
  int v150; // eax
  void (__fastcall *v151)(_QWORD); // rax
  __int64 v152; // rcx
  __int64 (*v153)(void); // rax
  __int64 (*v154)(void); // rax
  __int64 v155; // rcx
  __int64 (*v156)(void); // rax
  void (__fastcall *v157)(__int64); // rax
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rdx
  __int64 v162; // rdx
  __int64 v163; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-1B8h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-1B8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-1B0h]
  __int64 v167; // [rsp+30h] [rbp-1A8h]
  __int64 v168; // [rsp+38h] [rbp-1A0h]
  _DWORD *v169; // [rsp+40h] [rbp-198h]
  __int64 v170; // [rsp+50h] [rbp-188h] BYREF
  __int64 v171; // [rsp+58h] [rbp-180h]
  PEPROCESS Process; // [rsp+60h] [rbp-178h]
  HANDLE Handle; // [rsp+68h] [rbp-170h] BYREF
  _QWORD *v174; // [rsp+70h] [rbp-168h]
  HANDLE v175; // [rsp+78h] [rbp-160h] BYREF
  ULONG_PTR v176[2]; // [rsp+80h] [rbp-158h] BYREF
  void (__fastcall *v177)(char *); // [rsp+90h] [rbp-148h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+98h] [rbp-140h] BYREF
  void (__fastcall *v179)(char *); // [rsp+A8h] [rbp-130h]
  PVOID Object; // [rsp+B0h] [rbp-128h] BYREF
  struct tagQ *v181; // [rsp+B8h] [rbp-120h]
  __int64 v182; // [rsp+C0h] [rbp-118h]
  __int64 v183; // [rsp+C8h] [rbp-110h]
  _QWORD v184[10]; // [rsp+D0h] [rbp-108h] BYREF
  ULONG_PTR v185[5]; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v186; // [rsp+148h] [rbp-90h] BYREF
  __int128 v187; // [rsp+158h] [rbp-80h]
  __int128 v188; // [rsp+168h] [rbp-70h]
  _QWORD *v189; // [rsp+178h] [rbp-60h]
  volatile void *Address; // [rsp+1E8h] [rbp+10h] BYREF
  _NT_TIB *Self; // [rsp+1F0h] [rbp+18h]
  int v192; // [rsp+1F8h] [rbp+20h]

  ThreadProcess = PsGetThreadProcess(Thread);
  Process = ThreadProcess;
  memset(v184, 0, 0x48uLL);
  v169 = 0LL;
  Handle = 0LL;
  v175 = 0LL;
  Self = KeGetPcr()->NtTib.Self;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v176);
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)v185);
  v183 = 0LL;
  v182 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  v188 = 0LL;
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
        v185[3] = 1LL;
        ProbeForRead(Address, 1uLL, 1u);
        Address = (volatile void *)*((_QWORD *)Address + 4);
        v174 = v184;
        v189 = v184;
        v185[4] = 1LL;
        ProbeForRead(Address, 1uLL, 1u);
        v184[0] = *((_QWORD *)Address + 4);
        v184[1] = *((_QWORD *)Address + 5);
        v184[2] = *((_QWORD *)Address + 17);
        v184[3] = *((_QWORD *)Address + 18);
        v184[4] = *(_QWORD *)((char *)Address + 164);
        v13 = DuplicateUnicodeStringFromUser<0>((unsigned int *)Address + 48, v12, (__int64)&v184[5]);
        if ( v13 < 0 )
        {
          ExRaiseStatus(v13);
        }
        v15 = v184[6];
        if ( v184[6] )
        {
          v183 = v184[6];
          if ( v179 != (void (__fastcall *)(char *))-1LL )
          {
            v16 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v15, (ULONG_PTR)v16);
          }
          v17 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v17 + 47);
          *((_QWORD *)v17 + 47) = BugCheckParameter2;
          BugCheckParameter2[1] = v15;
          v179 = GreDeleteFastMutex;
        }
        v18 = DuplicateUnicodeStringFromUser<0>((unsigned int *)Address + 52, v14, (__int64)&v184[7]);
        if ( v18 < 0 )
        {
          ExRaiseStatus(v18);
        }
        v20 = v184[8];
        if ( v184[8] )
        {
          v182 = v184[8];
          if ( v177 != (void (__fastcall *)(char *))-1LL )
          {
            v21 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v176, v20, (ULONG_PTR)v21);
          }
          v22 = PtiCurrent();
          v176[0] = *((_QWORD *)v22 + 47);
          v19 = v176;
          *((_QWORD *)v22 + 47) = v176;
          v176[1] = v20;
          v177 = GreDeleteFastMutex;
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
          v170 = ThreadWin32Thread + 472;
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
          v170 = v48 + 15248;
          v171 = v45;
          HMAssignmentLock((__int64)&v170, v50, v49);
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
        v170 = ThreadWin32Thread + 472;
        v39 = *(_QWORD *)(W32GetUserSessionState(v54, v53) + 15248);
LABEL_41:
        v171 = v39;
        HMAssignmentLock((__int64)&v170, 0LL, v40);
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
        v59 = *(_QWORD *)(ThreadWin32Thread + 512);
        *(_DWORD *)(v59 + 240) = *(_DWORD *)(ThreadWin32Thread + 396);
        *(_DWORD *)(*(_QWORD *)(ThreadWin32Thread + 512) + 244LL) = 0;
        *(_QWORD *)(ThreadWin32Thread + 408) = *(_QWORD *)(ThreadWin32Thread + 512) + 240LL;
        if ( (*(_DWORD *)(v24 + 12) & 0x2000000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x20000000u);
        }
        if ( !*(_DWORD *)(ThreadWin32Thread + 664) )
        {
          v60 = Process;
          if ( PsGetProcessPeb((__int64)Process) )
          {
            ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress((__int64)v60);
            *(_DWORD *)(ThreadWin32Thread + 664) = RtlGetExpWinVer(ProcessSectionBaseAddress);
          }
          else
          {
            *(_DWORD *)(ThreadWin32Thread + 664) = 1536;
          }
        }
        v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v59) + 48);
        v63 = *(__int64 (**)(void))(v62 + 872);
        if ( v63 )
        {
          v64 = v63();
          v65 = -1073741637;
        }
        else
        {
          v65 = -1073741637;
          v64 = -1073741637;
        }
        if ( v64 >= 0 )
        {
          v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 48);
          v66 = *(void (**)(void))(v62 + 880);
          if ( v66 )
          {
            v66();
          }
        }
        v192 = v31 & 0xC;
        if ( (v31 & 0xC) == 0 )
        {
          v67 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 48);
          v68 = *(__int64 (**)(void))(v67 + 888);
          v69 = v68 ? v68() : -1073741637;
          if ( v69 >= 0 )
          {
            v70 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v67) + 48) + 896LL);
            if ( v70 ? v70(ThreadWin32Thread) : 0 )
            {
              *(_DWORD *)(v24 + 12) |= 0x1000000u;
            }
          }
        }
        v72 = (HANDLE *)(ThreadWin32Thread + 752);
        Event = ZwCreateEvent((PHANDLE)(ThreadWin32Thread + 752), 0x1F0003u, 0LL, SynchronizationEvent, 0);
        if ( Event >= 0 )
        {
          Address = 0LL;
          Event = ObReferenceObjectByHandle(*v72, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, (PVOID *)&Address, 0LL);
          *(_QWORD *)(ThreadWin32Thread + 760) = Address;
          if ( Event < 0 )
          {
            if ( Event != -1073741816 )
            {
              ObCloseHandle(*v72, 1);
            }
          }
          else
          {
            Event = ProtectHandle(*v72, v74, (_OBJECT_TYPE *)ExEventObjectType, 1);
          }
        }
        if ( Event < 0 )
        {
          *v72 = 0LL;
LABEL_203:
          v100 = 0LL;
          goto LABEL_204;
        }
        LOBYTE(v168) = 0;
        LODWORD(v167) = 2;
        LODWORD(HandleInformation) = 512;
        LODWORD(BugCheckParameter4) = 0;
        Event = ObDuplicateObject(
                  (__int64)Process,
                  (__int64)*v72,
                  (__int64)Process,
                  ThreadWin32Thread + 1688,
                  BugCheckParameter4,
                  (__int64)HandleInformation,
                  v167,
                  v168);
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
        v76 = *(_DWORD *)(v24 + 12);
        v77 = 0x4000LL;
        LODWORD(Self) = v76 & 0x4000;
        *(_DWORD *)(v24 + 12) = v76 | 0x4000;
        if ( !*(_DWORD *)(v24 + 776) && LODWORD(v184[4]) )
        {
          *(_DWORD *)(v24 + 776) = 28;
          *(_QWORD *)(v24 + 780) = v184[2];
          *(_QWORD *)(v24 + 788) = v184[3];
          *(_DWORD *)(v24 + 796) = v184[4];
          *(_WORD *)(v24 + 800) = WORD2(v184[4]);
        }
        if ( (v76 & 0x4000) == 0 )
        {
          if ( (v184[4] & 0x200) != 0 )
          {
            v78 = v184[0];
          }
          else
          {
            v78 = LOWORD(v184[7]) ? ParseReserved((const wchar_t *)v184[8], (const unsigned __int16 *)0x4000) : 0;
          }
          *(_DWORD *)(v24 + 692) = v78;
          if ( (v174[4] & 0x400) != 0 )
          {
            v79 = v174[1];
            if ( HMValidateSharedHandle(v79, v77, v75) )
            {
              *(_QWORD *)(v24 + 696) = v79;
            }
          }
        }
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v81 = tagQ::Alloc((const struct tagTHREADINFO *)ThreadWin32Thread, v80);
        }
        else
        {
          v81 = (struct tagQ *)AllocQueue(0LL, 0LL);
        }
        v82 = v81;
        v181 = v81;
        if ( !v81 )
        {
          Event = -1073741801;
          goto LABEL_203;
        }
        tagTHREADINFO::AssignQueue((tagTHREADINFO *)ThreadWin32Thread, v81);
        *((_QWORD *)v82 + 15) = ThreadWin32Thread;
        *((_QWORD *)v82 + 14) = ThreadWin32Thread;
        ApiSetEditionUpdateRawMouseMode((__int64)v82);
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          tagQ::InitUIPIFromThread(v82, (const struct tagTHREADINFO *)ThreadWin32Thread);
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ThreadWin32Thread + 520), 0, 0) & 0xC) == 0
          && *(_QWORD *)(W32GetUserSessionState(v84, v83) + 64648) )
        {
          v86 = v174;
          v87 = xxxResolveDesktop(v85, (__int64)(v174 + 5), (__int64)&v175, v174[4] & 0x40000000, (__int64)&Handle);
          Event = v87;
          if ( v87 < 0 )
          {
            if ( v87 == -1073741205 )
            {
              UserSessionSwitchLeaveCritWithNonPaged(v89, v88, v90);
              ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_DLL_INIT_FAILED_LOGOFF);
              v93 = (_QWORD *)W32GetUserSessionState(v92, v91);
              v94 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                      v93,
                      1,
                      0,
                      (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
              v93[2] = v94;
              if ( v94 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v94) )
              {
                DestroySharedUserCritDeferredUnlockList((__int64)(v93 + 2607), v95, v96);
                DestroyDeferredUnlockObjectAssignmentList(v93 + 2614);
                DestroyDeferredUnlockObjectAssignmentList(v93 + 2612);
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
                  v98,
                  CurrentProcessId,
                  BugCheckParameter4a);
              }
              Event = -1073741502;
            }
            goto LABEL_203;
          }
          v99 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v89) + 48) + 928LL);
          if ( v99 )
          {
            Event = v99();
          }
          else
          {
            Event = -1073741637;
          }
          if ( Event >= 0 )
          {
            AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v170);
            Event = xxxSetProcessWindowStation((__int64)v175);
            if ( (_BYTE)v170 )
            {
              --*(_DWORD *)(v171 + 28);
            }
          }
          if ( Event < 0 )
          {
            CloseProtectedHandle(Handle);
            CloseProtectedHandle(v175);
            Handle = 0LL;
            v175 = 0LL;
            goto LABEL_203;
          }
          Object = 0LL;
          Event = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, 0LL);
          v100 = Object;
          v169 = Object;
          if ( Event < 0 )
          {
LABEL_204:
            if ( v100 )
            {
              Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                (ULONG_PTR)v185,
                0LL);
            }
            if ( v182 )
            {
              Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                (ULONG_PTR)v176,
                0LL);
            }
            if ( v183 )
            {
              Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
                (ULONG_PTR)BugCheckParameter2,
                0LL);
            }
            xxxDestroyThreadInfo();
LABEL_202:
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v185, v147);
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v176, v159);
            Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v160);
            return (unsigned int)Event;
          }
          v101 = Object;
          Win32RawLockedNtObject<tagDESKTOP>::ManualLock(v185, (ULONG_PTR)Object);
          ObfDereferenceObject(v101);
          LODWORD(v187) = 1;
          *((_QWORD *)&v187 + 1) = PsGetCurrentProcess(v103, v102);
          *(_QWORD *)&v188 = v101;
          *((_QWORD *)&v188 + 1) = 0x100000000LL;
          v106 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v104) + 48);
          v107 = *(__int64 (__fastcall **)(__int128 *))(v106 + 944);
          if ( v107 )
          {
            Event = v107(&v186);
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
              AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v170);
              v110 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v109) + 48) + 952LL);
              if ( v110 )
              {
                Event = v110();
              }
              else
              {
                Event = -1073741637;
              }
              if ( Event < 0 || (Event = zzzSetDesktop(ThreadWin32Thread, (__int64)v169, (__int64)Handle), Event < 0) )
              {
                if ( (_BYTE)v170 )
                {
                  --*(_DWORD *)(v171 + 28);
                  v171 = 0LL;
                }
                goto LABEL_131;
              }
              if ( (_BYTE)v170 )
              {
                --*(_DWORD *)(v171 + 28);
              }
              W32GetUserSessionState(v112, v111);
              if ( *((int *)v86 + 8) < 0 )
              {
                if ( (_DWORD)Self )
                {
LABEL_139:
                  _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x2000000u);
                  goto LABEL_140;
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v114, v113) + 64672) )
                {
                  v116 = *(_QWORD *)(W32GetUserSessionState(v114, v115) + 64672);
                  if ( PsGetProcessInheritedFromUniqueProcessId((__int64)Process) == v116 )
                  {
                    *(_QWORD *)(W32GetUserSessionState(v114, v117) + 63952) = v24;
                    v120 = *(_QWORD *)(W32GetUserSessionState(v119, v118) + 21040);
                    v121 = *(_QWORD *)(v120 + 4960);
                    *(_QWORD *)(W32GetUserSessionState(v120, v122) + 37392) = v121;
                    *(_DWORD *)(v24 + 12) |= 0x200000u;
                    EtwTraceScreenSaverProcessEvent(1LL, v123, v124);
                    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(
                      *(_QWORD *)(ThreadWin32Thread + 456),
                      1LL,
                      8LL);
                    *(_DWORD *)(v24 + 12) |= 0x400000u;
                    goto LABEL_139;
                  }
                  v86 = v174;
                }
                *((_DWORD *)v86 + 8) &= ~0x80000000;
              }
LABEL_140:
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)(ThreadWin32Thread + 520), 0, 0) & 0xC) == 0
                && !(_DWORD)Self )
              {
                if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
                {
                  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&Address, v125);
                  ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
                  v129 = ProcessWin32Process;
                  if ( ProcessWin32Process )
                  {
                    v129 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)ProcessWin32Process >> 64) & ProcessWin32Process;
                  }
                  v130 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v128) + 48);
                  v131 = *(void (__fastcall **)(__int64, __int64))(v130 + 840);
                  if ( v131 )
                  {
                    v131(v129, 5000LL);
                  }
                  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&Address, v130);
                }
                else
                {
                  v134 = W32GetUserSessionState(v126, v125);
                  ++*(_DWORD *)(v134 + 71872);
                  if ( (int)IszzzCalcStartCursorHideSupported(v135) >= 0 )
                  {
                    v138 = PsGetProcessWin32Process((__int64)Process);
                    v139 = v138;
                    if ( v138 )
                    {
                      v139 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)v138 >> 64) & v138;
                    }
                    zzzCalcStartCursorHide(v139, 0x1388u);
                  }
                  if ( !*(_DWORD *)(W32GetUserSessionState(v137, v136) + 71872) )
                  {
                    LODWORD(Address) = 0x20000;
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1799);
                  }
                  v142 = W32GetUserSessionState(v141, v140);
                  --*(_DWORD *)(v142 + 71872);
                }
                if ( *(_QWORD *)(W32GetUserSessionState(v133, v132) + 64648) && !*(_QWORD *)(v24 + 672) )
                {
                  UserSetLastError(1003);
LABEL_160:
                  Event = -1073741823;
                  goto LABEL_131;
                }
              }
              ApiSetEditionInitInputHangInfo(v114);
              if ( *(_QWORD *)(ThreadWin32Thread + 464) )
              {
                if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
                {
                  v145 = (_QWORD *)((char *)v181 + 328);
                }
                else
                {
                  v145 = (_QWORD *)(*(_QWORD *)(ThreadWin32Thread + 464) + 580LL);
                }
                SetUnavailableInputSource(v145);
              }
              if ( (*(_DWORD *)(v24 + 12) & 0x20000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x4000u);
              }
              _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x1000000u);
              if ( (*(_DWORD *)(v24 + 12) & 0x140) == 0
                && (*(_BYTE *)(v24 + 808) & 0x30) != 0x10
                && ((v146 = *(_QWORD *)(W32GetUserSessionState(v144, v143) + 20072)) != 0
                 && *(_QWORD *)(v146 + 456) == v24
                 || (unsigned int)LastWokenThread::Test(v24, 0) == 3) )
              {
                tagTHREADINFO::SetForegroundActivate(ThreadWin32Thread, 1);
              }
              v148 = *(_QWORD *)(W32GetUserSessionState(v144, v143) + 21040);
              if ( (*(_DWORD *)v148 & 4) != 0 )
              {
                v148 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v148) + 48);
                v149 = *(__int64 (**)(void))(v148 + 1008);
                v150 = v149 ? v149() : -1073741637;
                if ( v150 >= 0 )
                {
                  v148 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v148) + 48);
                  v151 = *(void (__fastcall **)(_QWORD))(v148 + 1016);
                  if ( v151 )
                  {
                    v151(0LL);
                  }
                }
              }
              if ( !v192 )
              {
                v152 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v148) + 48);
                v153 = *(__int64 (**)(void))(v152 + 1024);
                Event = v153 ? v153() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_131;
                }
                v148 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v152) + 48);
                v154 = *(__int64 (**)(void))(v148 + 1032);
                Event = v154 ? v154() : -1073741637;
                if ( Event < 0 )
                {
                  goto LABEL_131;
                }
              }
              if ( !(_DWORD)Self && (*(_DWORD *)(v24 + 12) & 1) == 0 )
              {
                v155 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v148) + 48);
                v156 = *(__int64 (**)(void))(v155 + 1040);
                if ( v156 )
                {
                  v65 = v156();
                }
                if ( v65 >= 0 )
                {
                  v157 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v155) + 48) + 1048LL);
                  if ( v157 )
                  {
                    v157(7LL);
                  }
                }
              }
              if ( v169 )
              {
                if ( (v169[12] & 8) != 0 )
                {
                  goto LABEL_160;
                }
                Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
                  (ULONG_PTR)v185,
                  0LL);
              }
              v158 = *(_QWORD *)(ThreadWin32Thread + 1360);
              if ( (v158 & 1) != 0 )
              {
                *(_QWORD *)(ThreadWin32Thread + 1360) = v158 & 0xFFFFFFFFFFFFFFFEuLL;
              }
              goto LABEL_202;
            }
LABEL_131:
            v100 = v169;
            goto LABEL_204;
          }
          v108 = *(HANDLE *)(W32GetUserSessionState(v106, v105) + 64672);
          if ( PsGetProcessId(Process) != v108 )
          {
            LockObjectAssignment((void **)(v24 + 360), v169);
            *(_QWORD *)(v24 + 400) = Handle;
          }
        }
        v86 = v174;
        goto LABEL_123;
      }
    }
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v185, v5);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v176, v162);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v163);
  return 3221225738LL;
}
