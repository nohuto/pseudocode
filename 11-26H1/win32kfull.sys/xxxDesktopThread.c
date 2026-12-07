/*
 * XREFs of xxxDesktopThread
 * Callers:
 *     <none>
 * Callees:
 *     ??_GLegacyInputDispatcher@@QEAAPEAXI@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     __security_check_cookie
 *     IsCurrentSessionServiceSession
 *     IsRemoteConnection
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxDesktopThreadWaiter
 */

void __fastcall xxxDesktopThread(PRKEVENT *a1)
{
  unsigned int v2; // r13d
  int v3; // r14d
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // r12d
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 KernelEvent; // rbx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  const WCHAR *v15; // rdx
  const wchar_t *v16; // rdx
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  struct tagTHREADINFO *v23; // rax
  struct tagTHREADINFO *v24; // r15
  _KEVENT *v25; // rsi
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // r13d
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rbx
  __int64 v37; // rcx
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 UserSessionState; // rax
  PRKEVENT v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // edx
  __int64 v61; // r8
  char v62; // bl
  char v63; // r12
  __int64 v64; // rax
  _KEVENT *v65; // rcx
  bool v66; // zf
  PRKEVENT v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  LegacyInputDispatcher *v70; // rcx
  int v71; // edx
  int v72; // ecx
  __int64 v73; // r8
  __int64 v74; // rbx
  __int64 v75; // rdx
  __int64 v76; // r8
  int v77; // ecx
  unsigned int v78; // r12d
  int v79; // edx
  int v80; // ecx
  __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // rax
  LegacyInputDispatcher *v84; // rcx
  int v85; // edx
  __int64 v86; // r8
  int v87; // edx
  int v88; // ecx
  __int64 v89; // r8
  __int64 v90; // rax
  _QWORD *v91; // rcx
  __int64 v92; // rax
  int v93; // edx
  __int64 v94; // r8
  int v95; // ecx
  __int64 v96; // rbx
  int v97; // edx
  int v98; // ecx
  __int64 v99; // r8
  __int64 v100; // rbx
  signed __int32 v101[8]; // [rsp+8h] [rbp-99h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-79h]
  char v103; // [rsp+48h] [rbp-59h]
  int v104; // [rsp+4Ch] [rbp-55h]
  LegacyInputDispatcher *v105; // [rsp+50h] [rbp-51h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp-49h] BYREF
  int v107; // [rsp+5Ch] [rbp-45h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  __int64 v109; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v110[9]; // [rsp+80h] [rbp-21h]

  v103 = 0;
  v105 = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  memset_0(&v109, 0, 0x50uLL);
  v3 = *(_DWORD *)a1 & 2;
  v7 = *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 20264);
  v107 = v7;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), v3 != 0 ? 12 : 16);
  if ( !v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 64320) )
    {
      v104 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 961);
    }
    KernelEvent = CreateKernelEvent(1LL, 0LL);
    *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 64320) = KernelEvent;
  }
  v15 = L"IO_DT";
  if ( v3 )
  {
    v15 = L"NOIO_DT";
  }
  RtlInitUnicodeString(&DestinationString, v15);
  v16 = L"Win32k Desktop Thread (IO_DT)";
  if ( v3 )
  {
    v16 = L"Win32k Desktop Thread (NOIO_DT)";
  }
  SetThreadName(-2LL, (__int64)v16);
  if ( (int)InitSystemThread((__int64)&DestinationString) >= 0
    && (v3 || *(_QWORD *)(W32GetUserSessionState(v18, v17, v19) + 64320)) )
  {
    if ( (int)LegacyInputDispatcher::Create((__int64)&v105) < 0 )
    {
      *(_DWORD *)a1 |= 8u;
      _InterlockedOr(v101, 0);
      KeSetEvent(a1[5], 1, 0);
      if ( v3 )
      {
        return;
      }
      goto LABEL_85;
    }
    v23 = PtiCurrent();
    a1[2] = (PRKEVENT)v23;
    v24 = v23;
    v25 = (_KEVENT *)*((_QWORD *)v23 + 58);
    a1[3] = v25;
    ++LODWORD(v25[23].Header.WaitListHead.Flink);
    v30 = *(_QWORD *)(W32GetUserSessionState(v27, v26, v28) + 64048);
    *((_QWORD *)v24 + 62) = v30;
    *((_QWORD *)v24 + 81) = 0LL;
    if ( !v3 )
    {
      v32 = 1;
      v34 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 37488);
      v109 = *(_QWORD *)(v34 + 72);
      v110[0] = OnPointerCursorOperation;
      if ( !v7 )
      {
        v32 = 2;
        v34 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 17864);
        v110[2] = OnPTPMouseOperation;
        v110[1] = v34;
      }
      v36 = 2LL * v32;
      v2 = v32 + 1;
      v37 = *(_QWORD *)(W32GetUserSessionState(v34, v33, v35) + 64320);
      v110[v36] = lambda_c159622c0858c1e7b970e0609b51316b_::_lambda_invoker_cdecl_;
      v110[v36 - 1] = v37;
      if ( IsCurrentSessionServiceSession() )
      {
        UserSessionState = W32GetUserSessionState(v39, v38, v40);
        CBaseInput::InitializeSensor(*(_QWORD *)(UserSessionState + 3088));
        v103 = 1;
      }
      else if ( !v7 )
      {
        v103 = 1;
        v41 = W32GetUserSessionState(v39, v38, v40);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v41 + 3088)) >= 0 )
        {
          if ( IsRemoteConnection(v43, v42, v44, v45) )
          {
            EnterCrit(1LL, 0LL);
            v52 = W32GetUserSessionState(v50, v49, v51);
            CBaseInput::HandleTSRequest(*(_QWORD *)(v52 + 3088), 0LL);
            UserSessionSwitchLeaveCrit(v54, v53);
          }
          v55 = W32GetUserSessionState(v47, v46, v48);
          CBaseInput::Read(*(_QWORD *)(v55 + 3088));
        }
      }
    }
    EnterCrit(1LL, 0LL);
    tagTERMINAL::SetDTEThread((__int64)a1);
    KeSetEvent(a1[5], 1, 0);
    v57 = a1[7];
    ObReferenceObjectByPointer(v57, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    UserSessionSwitchLeaveCrit(v59, v58);
    KeWaitForSingleObject(v57, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
    ObfDereferenceObject(v57);
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v64 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v60, v61);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v62,
          v63,
          *(void **)(v64 + 70528),
          4u,
          0x14u,
          0x17u,
          (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
      }
      _InterlockedOr(v101, 0);
      if ( a1[1] )
      {
        xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)a1);
      }
      DestroyPendingDesktops(v24, (struct tagTERMINAL *)a1);
      v65 = a1[5];
      if ( v65 )
      {
        KeSetEvent(v65, 1, 0);
      }
      v66 = LODWORD(v25[23].Header.WaitListHead.Flink)-- == 1;
      if ( v66 && !tagQ::IsAnyThreadAttached((tagQ *)v25) && (v25[23].Header.SignalState & 0x4000000) != 0 )
      {
        v104 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
      }
      v67 = a1[7];
      a1[2] = 0LL;
      a1[3] = 0LL;
      if ( v67 )
      {
        ObfDereferenceObject(v67);
        a1[7] = 0LL;
      }
      tagTERMINAL::ClearDTEThread((__int64)a1);
      if ( v103 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v70 = v105;
      if ( v105 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v105);
      }
      if ( !v3 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState((_DWORD)v70, v68, v69) + 64320) )
        {
          v104 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1204);
        }
        v74 = W32GetUserSessionState(v72, v71, v73);
        Win32FreePool(*(void **)(v74 + 64320));
        *(_QWORD *)(v74 + 64320) = 0LL;
      }
    }
    else
    {
      ProcessInformation = 1;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      v77 = 2 * v2;
      v110[2 * v2 - 1] = *((_QWORD *)v24 + 208);
      if ( v2 + 1 > 5 )
      {
        v104 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1224);
      }
      if ( v3 || v7 )
      {
        v78 = v2 + 1;
      }
      else
      {
        W32GetUserSessionState(v77, v75, v76);
        v78 = v2 + 10;
      }
      LODWORD(Timeout) = v2 + 1;
      LOBYTE(v75) = 1;
      LegacyInputDispatcher::Initialize((__int64)v105, v75, 0LL, v78, (__int64)Timeout, (__int64)&v109);
      if ( v78 != v2 + 1 && !v107 )
      {
        v82 = W32GetUserSessionState(v80, v79, v81);
        CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v82 + 3088), (__int64)v105);
      }
      *((_DWORD *)v105 + 15) = v2;
      v83 = W32GetUserSessionState(v80, v79, v81);
      if ( v3 )
      {
        *(_QWORD *)(v83 + 20336) = v105;
      }
      else
      {
        v84 = v105;
        *(_QWORD *)(v83 + 20328) = v105;
      }
      do
      {
        do
        {
          LOBYTE(v84) = 1;
        }
        while ( (unsigned int)xxxDesktopThreadWaiter((__int64)v84, 0LL) != v2 );
      }
      while ( (unsigned int)xxxHandleDesktopMessages(v24, (struct tagTERMINAL *)a1) );
      if ( a1 == (PRKEVENT *)(W32GetUserSessionState((_DWORD)v84, v85, v86) + 69824) )
      {
        v90 = W32GetUserSessionState(v88, v87, v89);
        *(_DWORD *)(v90 + 70304) |= 0x100000u;
      }
      a1[2] = 0LL;
      a1[3] = 0LL;
      *((_DWORD *)a1 + 8) = 0;
      v91 = (_QWORD *)*((_QWORD *)v24 + 61);
      if ( v91 )
      {
        HMAssignmentUnlock((__int64)(v91 + 24));
        v92 = *((_QWORD *)v24 + 61);
        v91 = (_QWORD *)(*(_QWORD *)(v92 + 8) + 24LL);
        if ( *v91 )
        {
          *(_QWORD *)(**(_QWORD **)(v92 + 8) + 8LL) = 0LL;
          HMAssignmentUnlock((__int64)v91);
        }
      }
      *((_QWORD *)v24 + 62) = *(_QWORD *)(W32GetUserSessionState((_DWORD)v91, v87, v89) + 64048);
      if ( !LODWORD(v25[23].Header.WaitListHead.Flink) )
      {
        v104 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1323);
      }
      --LODWORD(v25[23].Header.WaitListHead.Flink);
      if ( *((_KEVENT **)v24 + 58) != v25 )
      {
        zzzDestroyQueue((__int64)v25, (__int64)v24);
      }
      if ( v103 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v95 = (int)v105;
      if ( v105 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v105);
      }
      v105 = 0LL;
      if ( !v3 )
      {
        v96 = W32GetUserSessionState(v95, v93, v94);
        Win32FreePool(*(void **)(v96 + 64320));
        *(_QWORD *)(v96 + 64320) = 0LL;
      }
      ProcessInformation = 0;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      tagTERMINAL::ClearDTEThread((__int64)a1);
    }
    UserSessionSwitchLeaveCrit(v70, v68);
  }
  else
  {
    *(_DWORD *)a1 |= 8u;
    _InterlockedOr(v101, 0);
    KeSetEvent(a1[5], 1, 0);
    if ( !v3 && *(_QWORD *)(W32GetUserSessionState(v98, v97, v99) + 64320) )
    {
LABEL_85:
      v100 = W32GetUserSessionState(v21, v20, v22);
      Win32FreePool(*(void **)(v100 + 64320));
      *(_QWORD *)(v100 + 64320) = 0LL;
    }
  }
}
