/*
 * XREFs of NtUserInjectMouseInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EditionIsRIMInjectionBlocked
 *     GreDeleteFastMutex
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckInjectionCapability
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall NtUserInjectMouseInput(volatile void *a1, __int64 a2)
{
  char v3; // r14
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rcx
  SIZE_T v19; // r13
  __int64 CurrentProcessWow64Process; // rax
  __int64 v21; // rcx
  char *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  char v25; // si
  char v26; // r13
  void *v27; // r9
  ULONG v28; // ecx
  __int64 v29; // rcx
  char v30; // si
  char v31; // r13
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // r13d
  char v36; // bl
  char v37; // si
  __int64 v38; // rax
  int v39; // esi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  char v43; // si
  char v44; // r13
  void *v45; // r9
  __int64 v46; // rdx
  char v47; // si
  char v48; // r13
  void *v49; // r9
  char v50; // si
  char v51; // r13
  void *v52; // r9
  char v53; // si
  char v54; // r13
  __int64 v55; // rax
  char v56; // si
  char v57; // r13
  __int64 v58; // rax
  char v59; // r15
  int LastError; // ebx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v66; // [rsp+40h] [rbp-68h]
  char *Buffer; // [rsp+60h] [rbp-48h]
  void **v68[8]; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int32 Status; // [rsp+B8h] [rbp+10h]
  int Statusa; // [rsp+B8h] [rbp+10h]
  int v72; // [rsp+C0h] [rbp+18h]
  PVOID Object; // [rsp+C8h] [rbp+20h] BYREF

  Status = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
    v3 = 1;
  }
  else
  {
    v3 = 1;
    v4 = 1;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0x28u,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      a1,
      Status);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v68, "InjectMouseInput", 0LL);
  v9 = (_QWORD *)W32GetUserSessionState(v8, v7);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          v9,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v9[2] = v10;
  if ( v10 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(v9 + 2607), v11, v13);
    DestroyDeferredUnlockObjectAssignmentList(v9 + 2614);
    DestroyDeferredUnlockObjectAssignmentList(v9 + 2612);
  }
  Buffer = 0LL;
  v14 = 0LL;
  Object = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v17 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v17 = v16 & CurrentProcessWin32Process;
  }
  v18 = Status - 1;
  if ( (unsigned int)v18 > 0xF )
  {
    v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      LODWORD(v66) = Status;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v56,
        v57,
        *(void **)(v58 + 70512),
        2u,
        2u,
        0x29u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v66);
    }
    goto LABEL_94;
  }
  v19 = 32LL * Status;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v18, v16);
  ProbeForRead(a1, v19, CurrentProcessWow64Process != 0 ? 1 : 4);
  v22 = (char *)Win32AllocPoolWithQuotaZInitImpl(v21, v19, 1835627349LL);
  Buffer = v22;
  if ( !v22 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v22, a1, v19);
  if ( *(_QWORD *)(v17 + 880) == -1LL )
  {
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v23) )
    {
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v24) + 70512);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          v27,
          2u,
          2u,
          0x2Bu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
LABEL_26:
      v28 = 5;
LABEL_95:
      v39 = 0;
LABEL_96:
      UserSetLastError(v28);
      goto LABEL_97;
    }
    v72 = RIMIDECreatePseudoMouseOrKeyboardDevice(0, (__int64 *)(v17 + 880));
    if ( v72 < 0 )
    {
      v30 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v29 = WPP_GLOBAL_Control->Flags[0];
        if ( (v29 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
        {
          v30 = 1;
        }
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(v29, WPP_GLOBAL_Control);
        LODWORD(v66) = v72;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70512),
          2u,
          2u,
          0x2Cu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v66);
      }
      v28 = 1359;
      goto LABEL_95;
    }
  }
  v35 = RawInputManagerDeviceObjectResolveHandle(*(char **)(v17 + 880), 3u, 1, &Object);
  if ( v35 >= 0 )
  {
    v14 = Object;
    if ( (*((_DWORD *)Object + 60) & 0x2000) != 0 )
    {
      if ( (unsigned int)EditionIsRIMInjectionBlocked((__int64)Object + 72) )
      {
        v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v49 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v46) + 70512);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v47,
            v48,
            v49,
            2u,
            2u,
            0x2Fu,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
        }
        goto LABEL_26;
      }
      if ( !v14[30] )
      {
        Statusa = RIMIDEInjectMouseFromMouseInputStruct((__int64)v14, (__int64)Buffer, Status);
        if ( Statusa >= 0 )
        {
          v39 = 1;
          goto LABEL_97;
        }
        v53 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v41 = WPP_GLOBAL_Control->Flags[0];
          if ( (v41 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
          {
            v53 = 1;
          }
        }
        v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v55 = W32GetUserSessionState(v41, WPP_GLOBAL_Control);
          LODWORD(v66) = Statusa;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(v55 + 70512),
            2u,
            2u,
            0x31u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
            v66);
        }
        v39 = 0;
        v28 = RtlNtStatusToDosError(Statusa);
        goto LABEL_96;
      }
      v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v52 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v46) + 70512);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v50,
          v51,
          v52,
          2u,
          2u,
          0x30u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
    }
    else
    {
      v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33) + 70512);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          v45,
          2u,
          2u,
          0x2Eu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
    }
LABEL_94:
    v28 = 87;
    goto LABEL_95;
  }
  v36 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v34 = WPP_GLOBAL_Control->Flags[0];
    if ( (v34 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      v36 = 1;
    }
  }
  v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v38 = W32GetUserSessionState(v34, WPP_GLOBAL_Control);
    LODWORD(v66) = v35;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v36,
      v37,
      *(void **)(v38 + 70512),
      2u,
      2u,
      0x2Du,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      v66);
  }
  v39 = 0;
  UserSetLastError(6);
  v14 = Object;
LABEL_97:
  if ( Buffer )
  {
    GreDeleteFastMutex(Buffer);
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  if ( !v39 )
  {
    v41 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v63 = W32GetUserSessionState(v62, v61);
      LODWORD(v66) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        v59,
        *(void **)(v63 + 70512),
        2u,
        2u,
        0x32u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v66);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v41, v40, v42);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v68, v64);
  return v39;
}
