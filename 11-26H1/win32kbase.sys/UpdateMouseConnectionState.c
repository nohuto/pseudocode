/*
 * XREFs of UpdateMouseConnectionState
 * Callers:
 *     UpdateTPCurrentActiveState
 * Callees:
 *     IsMouseDeviceOnIgnoreList
 *     RIMIsRunningOnDesktop
 *     UserIsRemoteConnection
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_l
 */

__int64 __fastcall UpdateMouseConnectionState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // si
  char v7; // bl
  char v8; // di
  __int64 UserSessionState; // rax
  unsigned __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 i; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // bl
  __int64 v21; // rax
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-48h]
  __int64 v24; // [rsp+28h] [rbp-40h]
  __int64 v25; // [rsp+30h] [rbp-38h]
  __int64 v26; // [rsp+38h] [rbp-30h]

  v3 = 0;
  if ( UserIsRemoteConnection(a1, a2, a3) )
  {
    v6 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 70512),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_69fc3b3da85c373573c12da547dc474b_Traceguids);
    }
  }
  else
  {
    v10 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 17880) + 1232LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v10, 0);
    v6 = 1;
    v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 17880);
    for ( i = **(_QWORD **)(v14 + 1240); i; i = *(_QWORD *)(i + 56) )
    {
      if ( !*(_DWORD *)(i + 48)
        && !*(_WORD *)(i + 888)
        && (*(_DWORD *)(i + 168) & 0x400) == 0
        && (!RIMIsRunningOnDesktop(v14, v13, v15) || !IsMouseDeviceOnIgnoreList((UNICODE_STRING *)i, v17, v18)) )
      {
        v3 = 1;
        break;
      }
    }
    ExReleasePushLockSharedEx(v10, 0);
    KeLeaveCriticalRegion();
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_l(WPP_GLOBAL_Control->Logger, v6, v20, *(void **)(v21 + 70512), v23, v24, v25, v26);
  }
  result = W32GetUserSessionState(v19, v4);
  *(_DWORD *)(result + 17812) = (4 * v3) | *(_DWORD *)(result + 17812) & 0xFFFFFFFB;
  return result;
}
