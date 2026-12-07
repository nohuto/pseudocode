/*
 * XREFs of NtUserInjectDeviceInput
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
 *     memmove
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDEInjectDeviceInput
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectDeviceInput(char *a1, volatile void *a2, unsigned int a3)
{
  __int64 v3; // r13
  char v4; // r14
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  _DWORD *v14; // rbx
  char v15; // si
  char v16; // r13
  void *v17; // r9
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // si
  __int64 v22; // rax
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // si
  char v28; // r13
  void *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  char v32; // si
  char v33; // r13
  __int64 v34; // rax
  ULONG v35; // ecx
  char v36; // si
  char v37; // r13
  void *v38; // r9
  __int64 v39; // rax
  char v40; // si
  char v41; // r13
  void *v42; // r9
  __int64 CurrentProcessWow64Process; // rax
  __int64 v44; // rcx
  char *v45; // rax
  char v46; // si
  char v47; // r13
  __int64 v48; // rax
  char v49; // si
  char v50; // r13
  __int64 v51; // rax
  char v52; // r15
  int LastError; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v59; // [rsp+40h] [rbp-78h]
  char *Buffer; // [rsp+70h] [rbp-48h]
  void **v61[8]; // [rsp+78h] [rbp-40h] BYREF
  NTSTATUS Statusa; // [rsp+D0h] [rbp+18h]
  int Statusb; // [rsp+D0h] [rbp+18h]
  PVOID Object; // [rsp+D8h] [rbp+20h] BYREF

  v3 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
    v4 = 1;
  }
  else
  {
    v4 = 1;
    v5 = 1;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0x4Fu,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      a1,
      a2,
      v3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v61, "InjectDeviceInput", 0LL);
  v10 = (_QWORD *)W32GetUserSessionState(v9, v8);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          v10,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v10[2] = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(v10 + 2607), v12, v13);
    DestroyDeferredUnlockObjectAssignmentList(v10 + 2614);
    DestroyDeferredUnlockObjectAssignmentList(v10 + 2612);
  }
  v14 = 0LL;
  Object = 0LL;
  Buffer = 0LL;
  if ( !(_DWORD)v3 )
  {
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v17,
        2u,
        2u,
        0x50u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_93;
  }
  v18 = 12 * v3;
  if ( (unsigned __int64)(12 * v3) > 0xFFFFFFFF )
  {
    v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      LODWORD(v59) = a3;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 70512),
        2u,
        2u,
        0x51u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v59);
    }
    goto LABEL_93;
  }
  Statusa = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( Statusa >= 0 )
  {
    v14 = Object;
    if ( (*((_DWORD *)Object + 60) & 0x2000) != 0 )
    {
      if ( (unsigned int)EditionIsRIMInjectionBlocked((__int64)Object + 72) )
      {
        v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v32,
            v33,
            *(void **)(v34 + 70512),
            2u,
            2u,
            0x54u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
        }
        v35 = 5;
        goto LABEL_94;
      }
      if ( v14[30] == 2 )
      {
        if ( (v14[64] & 0x80u) == 0
          || (v39 = *((_QWORD *)v14 + 69),
              v31 = (unsigned int)-__CFSHR__(*(_DWORD *)(v39 + 368), 4),
              !__CFSHR__(*(_DWORD *)(v39 + 368), 4))
          || *(_DWORD *)(v39 + 364) != 1 && (!__CFSHR__(*(_DWORD *)(v39 + 368), 4) || *(_DWORD *)(v39 + 364) != 2) )
        {
          CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v31, v30);
          ProbeForRead(a2, 12 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
          v45 = (char *)Win32AllocPoolWithQuotaZInitImpl(v44, v18, 1953067861LL);
          Buffer = v45;
          if ( !v45 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          memmove(v45, (const void *)a2, v18);
          Statusb = RIMIDEInjectDeviceInput((__int64)v14, (__int64)Buffer, v3, 4);
          if ( Statusb >= 0 )
          {
            v23 = 1;
            goto LABEL_96;
          }
          v46 = 0;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v25 = WPP_GLOBAL_Control->Flags[0];
            if ( (v25 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
            {
              v46 = 1;
            }
          }
          v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v48 = W32GetUserSessionState(v25, WPP_GLOBAL_Control);
            LODWORD(v59) = Statusb;
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v46,
              v47,
              *(void **)(v48 + 70512),
              2u,
              2u,
              0x58u,
              (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
              v59);
          }
          v23 = 0;
          v35 = RtlNtStatusToDosError(Statusb);
          goto LABEL_95;
        }
        v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30) + 70512);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            v42,
            2u,
            2u,
            0x56u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
        }
      }
      else
      {
        v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30) + 70512);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            v38,
            2u,
            2u,
            0x55u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
        }
      }
    }
    else
    {
      v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 70512);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          v29,
          2u,
          2u,
          0x53u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
    }
LABEL_93:
    v35 = 87;
LABEL_94:
    v23 = 0;
LABEL_95:
    UserSetLastError(v35);
    goto LABEL_96;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v20 = WPP_GLOBAL_Control->Flags[0];
    if ( (v20 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(v14) = 1;
    }
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(v20, WPP_GLOBAL_Control);
    LODWORD(v59) = Statusa;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      (char)v14,
      v21,
      *(void **)(v22 + 70512),
      2u,
      2u,
      0x52u,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      v59);
  }
  v23 = 0;
  UserSetLastError(6);
  v14 = Object;
LABEL_96:
  if ( Buffer )
  {
    GreDeleteFastMutex(Buffer);
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  if ( !v23 )
  {
    v25 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v56 = W32GetUserSessionState(v55, v54);
      LODWORD(v59) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v52,
        *(void **)(v56 + 70512),
        2u,
        2u,
        0x59u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v59);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v61, v57);
  return v23;
}
