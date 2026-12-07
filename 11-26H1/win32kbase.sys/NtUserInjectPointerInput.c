/*
 * XREFs of NtUserInjectPointerInput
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
 *     RIMIDEInjectHIDReportFromPointerInfo
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectPointerInput(char *a1, volatile void *a2, unsigned int a3)
{
  __int64 v3; // rsi
  char v4; // r14
  char v5; // bl
  char v6; // r13
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // bl
  char v15; // si
  void *v16; // r9
  ULONG v17; // ecx
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r13d
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  _DWORD *v27; // rbx
  char v28; // bl
  char v29; // si
  void *v30; // r9
  __int64 v31; // rdx
  char v32; // bl
  char v33; // si
  __int64 v34; // rax
  char v35; // bl
  char v36; // si
  void *v37; // r9
  _DWORD *v38; // r13
  _DWORD *v39; // rcx
  int v40; // r13d
  __int64 CurrentProcessWow64Process; // rax
  __int64 v42; // rcx
  struct tagPOINTER_TYPE_INFO *v43; // rax
  POINTER_INPUT_TYPE type; // eax
  char v45; // bl
  bool v46; // si
  void *v47; // r9
  char v48; // r8
  bool v49; // r13
  struct RawInputManagerDeviceObject *v50; // rcx
  char v51; // bl
  char v52; // r13
  void *v53; // r9
  char v54; // bl
  __int64 v55; // rcx
  NTSTATUS v56; // r13d
  char v57; // bl
  char v58; // si
  __int64 v59; // rax
  char v60; // r13
  void *v61; // r9
  char v62; // si
  char v63; // r13
  POINTER_INPUT_TYPE v64; // ebx
  void *v65; // r9
  char v66; // bl
  char v67; // si
  __int64 v68; // rax
  WPP_TRACE_CONTROL_BLOCK *v69; // rcx
  char v70; // r15
  int LastError; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  USHORT v77; // [rsp+30h] [rbp-88h]
  __int64 v78; // [rsp+40h] [rbp-78h]
  __int64 v79; // [rsp+48h] [rbp-70h]
  struct tagPOINTER_TYPE_INFO *Buffer; // [rsp+70h] [rbp-48h]
  void **v81[8]; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v84; // [rsp+D0h] [rbp+18h]
  int v85; // [rsp+D0h] [rbp+18h]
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
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      4u,
      2u,
      0x3Eu,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      a1,
      a2,
      v3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v81, "InjectPointerInput", 0LL);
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
  Buffer = 0LL;
  Object = 0LL;
  if ( !(_DWORD)v3 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        v16,
        2u,
        2u,
        0x3Fu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_20;
  }
  v23 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v23 < 0 )
  {
    v24 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v22 = WPP_GLOBAL_Control->Flags[0];
      if ( (v22 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v24 = 1;
      }
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(v22, WPP_GLOBAL_Control);
      LODWORD(v78) = v23;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70512),
        2u,
        2u,
        0x40u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v78);
    }
    v17 = 6;
    goto LABEL_21;
  }
  v27 = Object;
  if ( (*((_DWORD *)Object + 60) & 0x2000) == 0 )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        v30,
        2u,
        2u,
        0x41u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_20;
  }
  if ( (unsigned int)EditionIsRIMInjectionBlocked((__int64)Object + 72) )
  {
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 70512),
        2u,
        2u,
        0x42u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v17 = 5;
    goto LABEL_21;
  }
  if ( (v27[64] & 0x80u) == 0 )
  {
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        v37,
        2u,
        2u,
        0x43u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_20;
  }
  v38 = (_DWORD *)*((_QWORD *)v27 + 69);
  v39 = v38 + 91;
  if ( !__CFSHR__(v38[92], 4) || *v39 != 1 && (!__CFSHR__(v38[92], 4) || *v39 != 2) )
  {
    v66 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v66 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v68 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v66,
        v67,
        *(void **)(v68 + 70512),
        2u,
        2u,
        0x44u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    v18 = 0;
    UserSetLastError(87);
    goto LABEL_155;
  }
  v40 = v38[6];
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v39, v31);
  ProbeForRead(a2, 152 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
  v43 = (struct tagPOINTER_TYPE_INFO *)Win32AllocPoolWithQuotaZInitImpl(v42, 152 * v3, 1953067861LL);
  Buffer = v43;
  if ( !v43 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v43, a2, 152 * v3);
  type = Buffer->type;
  if ( Buffer->type == 3 )
  {
    if ( v40 != 5 )
    {
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v45 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_20;
      }
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
      LODWORD(v78) = v40;
      v77 = 70;
      goto LABEL_77;
    }
    if ( (_DWORD)v3 != 1 )
    {
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v45 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_20;
      }
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
      LODWORD(v78) = v3;
      v77 = 71;
      v48 = v49;
      goto LABEL_78;
    }
    v50 = (struct RawInputManagerDeviceObject *)Object;
    goto LABEL_123;
  }
  if ( type == 2 )
  {
    if ( v40 != 3 )
    {
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v45 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_20;
      }
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
      LODWORD(v78) = v40;
      v77 = 72;
      goto LABEL_77;
    }
    v50 = (struct RawInputManagerDeviceObject *)Object;
    v84 = *(_DWORD *)(*((_QWORD *)Object + 69) + 784LL);
    if ( (unsigned int)v3 > v84 )
    {
      v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v53 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
        LODWORD(v79) = v84;
        LODWORD(v78) = v3;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v51,
          v52,
          v53,
          2u,
          2u,
          0x49u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v78,
          v79);
      }
      goto LABEL_20;
    }
  }
  else
  {
    if ( type != 5 )
    {
      v62 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v64 = Buffer->type;
        v65 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
        LODWORD(v78) = v64;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v62,
          v63,
          v65,
          2u,
          2u,
          0x4Cu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v78);
      }
      goto LABEL_20;
    }
    if ( v40 != 7 )
    {
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v45 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_20;
      }
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
      LODWORD(v78) = v40;
      v77 = 74;
LABEL_77:
      v48 = v46;
LABEL_78:
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v45,
        v48,
        v47,
        2u,
        2u,
        v77,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v78);
LABEL_20:
      v17 = 87;
LABEL_21:
      v18 = 0;
LABEL_22:
      UserSetLastError(v17);
      goto LABEL_155;
    }
    v50 = (struct RawInputManagerDeviceObject *)Object;
    v85 = *(_DWORD *)(*((_QWORD *)Object + 69) + 784LL);
    if ( (unsigned int)v3 > v85 - 1 )
    {
      v54 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v61 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Buffer) + 70512);
        LODWORD(v79) = v85;
        LODWORD(v78) = v3;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v54,
          v60,
          v61,
          2u,
          2u,
          0x4Bu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v78,
          v79);
      }
      goto LABEL_20;
    }
  }
LABEL_123:
  v56 = RIMIDEInjectHIDReportFromPointerInfo(v50, Buffer, v3);
  if ( v56 < 0 )
  {
    v57 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v55 = WPP_GLOBAL_Control->Flags[0];
      if ( (v55 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v57 = 1;
      }
    }
    v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(v55, WPP_GLOBAL_Control);
      LODWORD(v78) = v56;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 70512),
        2u,
        2u,
        0x4Du,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v78);
    }
    v18 = 0;
    v17 = RtlNtStatusToDosError(v56);
    goto LABEL_22;
  }
  v18 = 1;
LABEL_155:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  v69 = (WPP_TRACE_CONTROL_BLOCK *)Buffer;
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( !v18 )
  {
    v69 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v74 = W32GetUserSessionState(v73, v72);
      LODWORD(v78) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v70,
        *(void **)(v74 + 70512),
        2u,
        2u,
        0x4Eu,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v78);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v69, v19, v20);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v81, v75);
  return v18;
}
