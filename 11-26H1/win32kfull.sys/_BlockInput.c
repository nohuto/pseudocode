/*
 * XREFs of _BlockInput
 * Callers:
 *     NtUserBlockInput
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall BlockInput(int a1)
{
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // bl
  char v17; // si
  __int64 UserSessionState; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD v22[4]; // [rsp+40h] [rbp-28h] BYREF

  v3 = PtiCurrent();
  if ( a1 )
  {
    v4 = *(_QWORD *)(W32GetUserGdiSessionState(v2) + 40);
    if ( PsGetCurrentProcess(v6, v5, v7, v8) != v4
      && (*((_QWORD *)v3 + 61) != *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20312)
       || !RtlAreAllAccessesGranted(*((_DWORD *)v3 + 232), 0x20u)) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      return 0LL;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v13 = *((_QWORD *)v3 + 57);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(unsigned __int8)UIPrivilegeIsolation::MeetsUIPIThreshold((v13 + 304) & -(__int64)(v13 != 0), 12288LL) )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 70528),
          3u,
          0x14u,
          0x18u,
          (GUID *)&WPP_aadfca5fcdbc3bea548a5028e274f8e8_Traceguids);
      }
      goto LABEL_17;
    }
  }
  else
  {
    v22[0] = 12288;
    v22[2] = 0;
    v22[1] = -1;
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v13 + 304, (__int64)v22, 0LL) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
LABEL_17:
      EtwTraceUIPISystemError(*((_QWORD *)v3 + 57), 0LL, 2LL);
      return 0LL;
    }
  }
  v19 = W32GetUserSessionState(v15, v14);
  if ( a1 )
  {
    if ( *(_QWORD *)(v19 + 20112) || (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 130, 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20112) = v3;
  }
  else
  {
    if ( *(struct tagTHREADINFO **)(v19 + 20112) != v3 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20112) = 0LL;
  }
  return 1LL;
}
