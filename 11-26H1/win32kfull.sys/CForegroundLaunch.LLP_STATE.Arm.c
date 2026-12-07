/*
 * XREFs of ?Arm@LLP_STATE@CForegroundLaunch@@QEAA?AW4RequestResult@12@W4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callers:
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall CForegroundLaunch::LLP_STATE::Arm(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // rdx
  __int64 v7; // r12
  unsigned __int8 v8; // di
  char v9; // bl
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  char v13; // r14
  char v14; // r15
  __int64 v15; // rax
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  char v19; // di
  char v20; // bl
  __int64 v21; // rax

  v4 = a2;
  v6 = *a1;
  if ( *a1 )
  {
    v7 = *((int *)a1 + 2);
    v8 = 1;
    if ( (_DWORD)v7 == (_DWORD)v4 )
    {
      *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0xBu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v7);
      }
    }
    else
    {
      v12 = a1[v7 + 4] + v6;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart + a1[v4 + 4] <= v12 )
      {
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 70528),
            4u,
            2u,
            0xDu,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v4,
            v7);
        }
      }
      else
      {
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            *(void **)(v15 + 70528),
            4u,
            2u,
            0xCu,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v4,
            v7);
        }
        *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)a1 + 2) = v4;
      }
    }
  }
  else
  {
    *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_DWORD *)a1 + 2) = v4;
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70528),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v4);
    }
    return 0;
  }
  return v8;
}
