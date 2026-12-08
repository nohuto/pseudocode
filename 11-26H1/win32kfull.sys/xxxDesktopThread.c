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
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 KernelEvent; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // rdx
  const wchar_t *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rax
  struct tagTHREADINFO *v19; // r15
  _KEVENT *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r13d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 UserSessionState; // rax
  PRKEVENT v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  char v48; // bl
  char v49; // r12
  __int64 v50; // rax
  _KEVENT *v51; // rcx
  bool v52; // zf
  PRKEVENT v53; // rcx
  __int64 v54; // rdx
  LegacyInputDispatcher *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned int v61; // r12d
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  LegacyInputDispatcher *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  _QWORD *v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  LegacyInputDispatcher *v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rbx
  signed __int32 v79[8]; // [rsp+8h] [rbp-99h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-79h]
  char v81; // [rsp+48h] [rbp-59h]
  int v82; // [rsp+4Ch] [rbp-55h]
  LegacyInputDispatcher *v83; // [rsp+50h] [rbp-51h] BYREF
  int ProcessInformation; // [rsp+58h] [rbp-49h] BYREF
  int v85; // [rsp+5Ch] [rbp-45h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  __int64 v87; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v88[9]; // [rsp+80h] [rbp-21h]

  v81 = 0;
  v83 = 0LL;
  v2 = 0;
  DestinationString = 0LL;
  memset_0(&v87, 0, 0x50uLL);
  v3 = *(_DWORD *)a1 & 2;
  v6 = *(_DWORD *)(W32GetUserSessionState(v5, v4) + 20264);
  v85 = v6;
  SetThreadBasePriority((__int64)KeGetCurrentThread(), v3 != 0 ? 12 : 16);
  if ( !v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 64320) )
    {
      v82 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 961);
    }
    KernelEvent = CreateKernelEvent(1LL, 0LL);
    *(_QWORD *)(W32GetUserSessionState(v11, v10) + 64320) = KernelEvent;
  }
  v12 = L"IO_DT";
  if ( v3 )
  {
    v12 = L"NOIO_DT";
  }
  RtlInitUnicodeString(&DestinationString, v12);
  v13 = L"Win32k Desktop Thread (IO_DT)";
  if ( v3 )
  {
    v13 = L"Win32k Desktop Thread (NOIO_DT)";
  }
  SetThreadName(-2LL, (__int64)v13);
  if ( (int)InitSystemThread((__int64)&DestinationString) >= 0
    && (v3 || *(_QWORD *)(W32GetUserSessionState(v15, v14) + 64320)) )
  {
    if ( (int)LegacyInputDispatcher::Create((__int64)&v83) < 0 )
    {
      *(_DWORD *)a1 |= 8u;
      _InterlockedOr(v79, 0);
      KeSetEvent(a1[5], 1, 0);
      if ( v3 )
      {
        return;
      }
      goto LABEL_85;
    }
    v18 = PtiCurrent();
    a1[2] = (PRKEVENT)v18;
    v19 = v18;
    v20 = (_KEVENT *)*((_QWORD *)v18 + 58);
    a1[3] = v20;
    ++LODWORD(v20[23].Header.WaitListHead.Flink);
    v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 64048);
    *((_QWORD *)v19 + 62) = v24;
    *((_QWORD *)v19 + 81) = 0LL;
    if ( !v3 )
    {
      v25 = 1;
      v27 = *(_QWORD *)(W32GetUserSessionState(v24, v23) + 37488);
      v87 = *(_QWORD *)(v27 + 72);
      v88[0] = OnPointerCursorOperation;
      if ( !v6 )
      {
        v25 = 2;
        v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 17864);
        v88[2] = OnPTPMouseOperation;
        v88[1] = v27;
      }
      v28 = 2LL * v25;
      v2 = v25 + 1;
      v29 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 64320);
      v88[v28] = lambda_c159622c0858c1e7b970e0609b51316b_::_lambda_invoker_cdecl_;
      v88[v28 - 1] = v29;
      if ( IsCurrentSessionServiceSession() )
      {
        UserSessionState = W32GetUserSessionState(v31, v30);
        CBaseInput::InitializeSensor(*(_QWORD *)(UserSessionState + 3088));
        v81 = 1;
      }
      else if ( !v6 )
      {
        v81 = 1;
        v32 = W32GetUserSessionState(v31, v30);
        if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v32 + 3088)) >= 0 )
        {
          if ( IsRemoteConnection(v34, v33) )
          {
            EnterCrit(1LL, 0LL);
            v39 = W32GetUserSessionState(v38, v37);
            CBaseInput::HandleTSRequest(*(_QWORD *)(v39 + 3088), 0LL);
            UserSessionSwitchLeaveCrit(v41, v40);
          }
          v42 = W32GetUserSessionState(v36, v35);
          CBaseInput::Read(*(_QWORD *)(v42 + 3088));
        }
      }
    }
    EnterCrit(1LL, 0LL);
    tagTERMINAL::SetDTEThread((__int64)a1);
    KeSetEvent(a1[5], 1, 0);
    v44 = a1[7];
    ObReferenceObjectByPointer(v44, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0);
    UserSessionSwitchLeaveCrit(v46, v45);
    KeWaitForSingleObject(v44, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
    ObfDereferenceObject(v44);
    if ( (*(_DWORD *)a1 & 0x10) != 0 )
    {
      v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v47);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v48,
          v49,
          *(void **)(v50 + 70528),
          4u,
          0x14u,
          0x17u,
          (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
      }
      _InterlockedOr(v79, 0);
      if ( a1[1] )
      {
        xxxCleanupMotherDesktopWindow((struct tagTERMINAL *)a1);
      }
      DestroyPendingDesktops(v19, (struct tagTERMINAL *)a1);
      v51 = a1[5];
      if ( v51 )
      {
        KeSetEvent(v51, 1, 0);
      }
      v52 = LODWORD(v20[23].Header.WaitListHead.Flink)-- == 1;
      if ( v52 && !tagQ::IsAnyThreadAttached((tagQ *)v20) && (v20[23].Header.SignalState & 0x4000000) != 0 )
      {
        v82 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1184);
      }
      v53 = a1[7];
      a1[2] = 0LL;
      a1[3] = 0LL;
      if ( v53 )
      {
        ObfDereferenceObject(v53);
        a1[7] = 0LL;
      }
      tagTERMINAL::ClearDTEThread((__int64)a1);
      if ( v81 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v55 = v83;
      if ( v83 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v83);
      }
      if ( !v3 )
      {
        if ( !*(_QWORD *)(W32GetUserSessionState(v55, v54) + 64320) )
        {
          v82 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1204);
        }
        v58 = W32GetUserSessionState(v57, v56);
        Win32FreePool(*(void **)(v58 + 64320));
        *(_QWORD *)(v58 + 64320) = 0LL;
      }
    }
    else
    {
      ProcessInformation = 1;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      v60 = 2LL * v2;
      v88[2 * v2 - 1] = *((_QWORD *)v19 + 208);
      if ( v2 + 1 > 5 )
      {
        v82 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1224);
      }
      if ( v3 || v6 )
      {
        v61 = v2 + 1;
      }
      else
      {
        W32GetUserSessionState(v60, v59);
        v61 = v2 + 10;
      }
      LODWORD(Timeout) = v2 + 1;
      LOBYTE(v59) = 1;
      LegacyInputDispatcher::Initialize((__int64)v83, v59, 0LL, v61, (__int64)Timeout, (__int64)&v87);
      if ( v61 != v2 + 1 && !v85 )
      {
        v64 = W32GetUserSessionState(v63, v62);
        CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v64 + 3088), (__int64)v83);
      }
      *((_DWORD *)v83 + 15) = v2;
      v65 = W32GetUserSessionState(v63, v62);
      if ( v3 )
      {
        *(_QWORD *)(v65 + 20336) = v83;
      }
      else
      {
        v66 = v83;
        *(_QWORD *)(v65 + 20328) = v83;
      }
      do
      {
        do
        {
          LOBYTE(v66) = 1;
        }
        while ( (unsigned int)xxxDesktopThreadWaiter((__int64)v66, 0LL) != v2 );
      }
      while ( (unsigned int)xxxHandleDesktopMessages(v19, (struct tagTERMINAL *)a1) );
      if ( a1 == (PRKEVENT *)(W32GetUserSessionState(v66, v67) + 69824) )
      {
        v70 = W32GetUserSessionState(v69, v68);
        *(_DWORD *)(v70 + 70304) |= 0x100000u;
      }
      a1[2] = 0LL;
      a1[3] = 0LL;
      *((_DWORD *)a1 + 8) = 0;
      v71 = (_QWORD *)*((_QWORD *)v19 + 61);
      if ( v71 )
      {
        HMAssignmentUnlock((__int64)(v71 + 24));
        v72 = *((_QWORD *)v19 + 61);
        v71 = (_QWORD *)(*(_QWORD *)(v72 + 8) + 24LL);
        if ( *v71 )
        {
          *(_QWORD *)(**(_QWORD **)(v72 + 8) + 8LL) = 0LL;
          HMAssignmentUnlock((__int64)v71);
        }
      }
      *((_QWORD *)v19 + 62) = *(_QWORD *)(W32GetUserSessionState(v71, v68) + 64048);
      if ( !LODWORD(v20[23].Header.WaitListHead.Flink) )
      {
        v82 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1323);
      }
      --LODWORD(v20[23].Header.WaitListHead.Flink);
      if ( *((_KEVENT **)v19 + 58) != v20 )
      {
        zzzDestroyQueue((__int64)v20, (__int64)v19);
      }
      if ( v81 )
      {
        CleanupSensorExplicitly(0LL);
      }
      v74 = v83;
      if ( v83 )
      {
        LegacyInputDispatcher::`scalar deleting destructor'(v83);
      }
      v83 = 0LL;
      if ( !v3 )
      {
        v75 = W32GetUserSessionState(v74, v73);
        Win32FreePool(*(void **)(v75 + 64320));
        *(_QWORD *)(v75 + 64320) = 0LL;
      }
      ProcessInformation = 0;
      ZwSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBreakOnTermination, &ProcessInformation, 4u);
      tagTERMINAL::ClearDTEThread((__int64)a1);
    }
    UserSessionSwitchLeaveCrit(v55, v54);
  }
  else
  {
    *(_DWORD *)a1 |= 8u;
    _InterlockedOr(v79, 0);
    KeSetEvent(a1[5], 1, 0);
    if ( !v3 && *(_QWORD *)(W32GetUserSessionState(v77, v76) + 64320) )
    {
LABEL_85:
      v78 = W32GetUserSessionState(v17, v16);
      Win32FreePool(*(void **)(v78 + 64320));
      *(_QWORD *)(v78 + 64320) = 0LL;
    }
  }
}
