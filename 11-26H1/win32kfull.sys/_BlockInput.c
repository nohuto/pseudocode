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
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  char v18; // bl
  char v19; // si
  __int64 UserSessionState; // rax
  __int64 v21; // rax
  int v22; // edx
  int v23; // ecx
  __int64 v24; // r8
  _DWORD v25[4]; // [rsp+40h] [rbp-28h] BYREF

  v3 = PtiCurrent();
  if ( a1 )
  {
    v4 = *(_QWORD *)(W32GetUserGdiSessionState(v2) + 40);
    if ( PsGetCurrentProcess(v6, v5, v7, v8) != v4
      && (*((_QWORD *)v3 + 61) != *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20312)
       || !RtlAreAllAccessesGranted(*((_DWORD *)v3 + 232), 0x20u)) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      return 0LL;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v14 = *((_QWORD *)v3 + 57);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(unsigned __int8)UIPrivilegeIsolation::MeetsUIPIThreshold((v14 + 304) & -(__int64)(v14 != 0), 12288LL) )
    {
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v15, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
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
    v25[0] = 12288;
    v25[2] = 0;
    v25[1] = -1;
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v14 + 304, (__int64)v25, 0LL) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
LABEL_17:
      EtwTraceUIPISystemError(*((_QWORD *)v3 + 57), 0LL, 2LL);
      return 0LL;
    }
  }
  v21 = W32GetUserSessionState(v16, v15, v17);
  if ( a1 )
  {
    if ( *(_QWORD *)(v21 + 20112) || (_InterlockedCompareExchange((volatile signed __int32 *)v3 + 130, 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20112) = v3;
  }
  else
  {
    if ( *(struct tagTHREADINFO **)(v21 + 20112) != v3 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 20112) = 0LL;
  }
  return 1LL;
}
