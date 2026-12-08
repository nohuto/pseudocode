/*
 * XREFs of ?Arm@LLP_STATE@CForegroundLaunch@@QEAA?AW4RequestResult@12@W4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callers:
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall CForegroundLaunch::LLP_STATE::Arm(__int64 *a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdx
  __int64 v5; // r12
  unsigned __int8 v6; // di
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  char v11; // r14
  char v12; // r15
  __int64 v13; // rax
  char v14; // bl
  char v15; // si
  __int64 v16; // rax
  char v17; // di
  char v18; // bl
  __int64 v19; // rax

  v2 = a2;
  v4 = *a1;
  if ( *a1 )
  {
    v5 = *((int *)a1 + 2);
    v6 = 1;
    if ( (_DWORD)v5 == (_DWORD)v2 )
    {
      *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0xBu,
          (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
          v5);
      }
    }
    else
    {
      v10 = a1[v5 + 4] + v4;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart + a1[v2 + 4] <= v10 )
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            *(void **)(v16 + 70528),
            4u,
            2u,
            0xDu,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v2,
            v5);
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v11,
            v12,
            *(void **)(v13 + 70528),
            4u,
            2u,
            0xCu,
            (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
            v2,
            v5);
        }
        *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)a1 + 2) = v2;
      }
    }
  }
  else
  {
    *a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_DWORD *)a1 + 2) = v2;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 70528),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
        v2);
    }
    return 0;
  }
  return v6;
}
