/*
 * XREFs of NtUserSetProcessLaunchForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     _guard_dispatch_icall
 *     EnterSharedCrit
 *     Feature_BoostNonGuiLaunch__private_IsEnabledDeviceUsageNoInline
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall NtUserSetProcessLaunchForegroundPolicy(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  int v4; // edi
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  char v8; // bl
  char v9; // r12
  char v10; // r13
  __int64 v11; // rax
  int v12; // r13d
  unsigned int v13; // edi
  unsigned int v14; // edi
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // r12d
  unsigned __int64 ProcessInfo; // rax
  __int64 v21; // rdx
  char v22; // di
  char v23; // r12
  __int64 v24; // rax
  __int64 v25; // rdi
  int (__fastcall *v26)(__int64); // rax
  char v27; // di
  void *v28; // r9
  char v29; // di
  void *v30; // r9
  __int64 v31; // rdi
  unsigned int (__fastcall *v32)(_QWORD); // rax
  __int64 v33; // rdx
  void (__fastcall *v34)(__int64, __int64); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  char v39; // di
  __int64 v40; // rax
  ULONG v41; // ecx
  char v42; // di
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // [rsp+40h] [rbp-98h]
  __int64 v48; // [rsp+50h] [rbp-88h] BYREF
  NTSTATUS Status; // [rsp+58h] [rbp-80h]
  __int64 v50; // [rsp+68h] [rbp-70h]
  int v52; // [rsp+F0h] [rbp+18h]
  __int64 v53; // [rsp+F0h] [rbp+18h]

  v3 = 3;
  v4 = a2;
  if ( (a2 & 3) == 3 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 70512),
        4u,
        0xDu,
        0x70u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v4);
    }
LABEL_28:
    UserSetLastError(87);
    return 0LL;
  }
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v11 + 70512),
      4u,
      0xDu,
      0x71u,
      (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
      v4,
      a1);
  }
  v12 = v4 & 4;
  v13 = v4 & 0xFFFFFFFB;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v15,
            *(void **)(v16 + 70512),
            2u,
            0xDu,
            0x72u,
            (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
        }
        goto LABEL_28;
      }
    }
    else
    {
      v3 = 2;
    }
  }
  else
  {
    v3 = 1;
  }
  EnterSharedCrit(0LL, 0LL, a3);
  CLockProcessByPid::CLockProcessByPid((__int64)&v48, a1, 512, v17, 1, 0LL);
  if ( !v50 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      LODWORD(v47) = a1;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        v42,
        *(void **)(v43 + 70512),
        2u,
        0xDu,
        0x76u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v47);
    }
    v41 = RtlNtStatusToDosError(Status);
    goto LABEL_84;
  }
  v19 = v48;
  v52 = v48;
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)&v48);
  if ( !ProcessInfo )
  {
    if ( !(unsigned int)Feature_BoostNonGuiLaunch__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_47;
    }
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      LODWORD(v47) = v52;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70512),
        4u,
        0xDu,
        0x73u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v47);
    }
    v25 = v50;
    v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
    v26 = *(int (__fastcall **)(__int64))(v21 + 816);
    if ( !v26 || v26(v25) < 0 || (ProcessInfo = PsGetProcessWin32Process(v50)) == 0 || !*(_QWORD *)ProcessInfo )
    {
      v19 = v52;
LABEL_47:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v47) = v19;
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 70512);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v8,
          v27,
          v28,
          2u,
          0xDu,
          0x74u,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
          v47);
      }
LABEL_75:
      v41 = 5;
LABEL_84:
      UserSetLastError(v41);
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v48);
      UserSessionSwitchLeaveCritWithNonPaged(v45, v44, v46);
      return 0LL;
    }
    v19 = v52;
  }
  if ( *(_BYTE *)(ProcessInfo + 1192) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v47) = v19;
      v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 70512);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v29,
        v30,
        2u,
        0xDu,
        0x75u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids,
        v47);
    }
    goto LABEL_75;
  }
  v31 = v50;
  v32 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4784LL);
  if ( !v32 || !v32(v3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v39,
        *(void **)(v40 + 70512),
        2u,
        0xDu,
        0x77u,
        (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
    }
    goto LABEL_75;
  }
  LODWORD(v53) = v3;
  v34 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4768LL);
  if ( v34 )
  {
    HIDWORD(v53) = v12 != 0;
    v34(v31, v53);
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v48);
  UserSessionSwitchLeaveCritWithNonPaged(v36, v35, v37);
  return 1LL;
}
