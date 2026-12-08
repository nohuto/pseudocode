/*
 * XREFs of ?SHData_SetCustomDockTargetWindow@MOVESIZEDATA@@QEAA_NPEBUtagWND@@@Z
 * Callers:
 *     NtUserRegisterForCustomDockTargets
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 *     IsMessageOnlyWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall MOVESIZEDATA::SHData_SetCustomDockTargetWindow(MOVESIZEDATA *this, const struct tagWND *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  char v6; // bl
  char v7; // di
  void *v8; // r9
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // rcx
  char v12; // bl
  char v13; // di
  void *v14; // r9
  int v15; // esi
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  struct tagTHREADINFO *v19; // rax
  char v20; // bl
  char v21; // di
  void *v22; // r9
  char v23; // bl
  char v24; // di
  void *v25; // r9
  int v26; // esi
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // bl
  char v31; // di
  void *v32; // r9
  const struct tagWND *CustomDockTargetWindow; // rax
  __int64 v34; // rdx
  char v35; // si
  char v36; // bp
  __int64 v37; // rbx
  __int64 UserSessionState; // rax
  bool result; // al
  char v40; // bl
  char v41; // di
  void *v42; // r9

  LOBYTE(v4) = IsMessageOnlyWindow((__int64)a2);
  if ( v4 )
  {
    v9 = PtiCurrent();
    v11 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
    if ( v11 == v9 )
    {
      v15 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL);
      if ( (v15 & 0xF) == 2 )
      {
        v19 = *(struct tagTHREADINFO **)(*((_QWORD *)this + 2) + 16LL);
        if ( v11 == v19 )
        {
          v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v20,
              v21,
              v22,
              3u,
              1u,
              0x13u,
              (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
          }
        }
        else if ( *((_QWORD *)v11 + 61) == *((_QWORD *)v19 + 61) )
        {
          v26 = *((_DWORD *)this + 44);
          if ( v26 == 9 )
          {
            if ( (*((_DWORD *)this + 50) & 0x200) != 0 )
            {
              if ( (*((_DWORD *)this + 50) & 0x8008) == 0x8000 )
              {
                CustomDockTargetWindow = MOVESIZEDATA::SHData_GetCustomDockTargetWindow(this);
                if ( !CustomDockTargetWindow || CustomDockTargetWindow == a2 )
                {
                  *((_QWORD *)this + 48) = *(_QWORD *)a2;
                  result = 1;
                  *((_BYTE *)this + 393) = 1;
                  return result;
                }
                v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v37 = *(_QWORD *)a2;
                  UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v35,
                    v36,
                    *(void **)(UserSessionState + 70528),
                    3u,
                    1u,
                    0x18u,
                    (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
                    v37);
                }
              }
              else
              {
                v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 70528);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v40,
                    v41,
                    v42,
                    3u,
                    1u,
                    0x17u,
                    (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
                }
              }
            }
            else
            {
              v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 70528);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v30,
                  v31,
                  v32,
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
              }
            }
          }
          else
          {
            v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v27,
                v28,
                *(void **)(v29 + 70528),
                3u,
                1u,
                0x15u,
                (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
                v26);
            }
          }
        }
        else
        {
          v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v23,
              v24,
              v25,
              3u,
              1u,
              0x14u,
              (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
          }
        }
      }
      else
      {
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 70528),
            3u,
            1u,
            0x12u,
            (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
            v15);
        }
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          v14,
          3u,
          1u,
          0x11u,
          (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        3u,
        1u,
        0x10u,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
    }
  }
  return 0;
}
