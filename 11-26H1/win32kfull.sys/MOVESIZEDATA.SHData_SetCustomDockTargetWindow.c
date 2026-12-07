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
  int v5; // edx
  __int64 v6; // r8
  char v7; // bl
  char v8; // di
  void *v9; // r9
  struct tagTHREADINFO *v10; // rax
  int v11; // edx
  __int64 v12; // r8
  struct tagTHREADINFO *v13; // rcx
  char v14; // bl
  char v15; // di
  void *v16; // r9
  int v17; // esi
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  struct tagTHREADINFO *v21; // rax
  char v22; // bl
  char v23; // di
  void *v24; // r9
  char v25; // bl
  char v26; // di
  void *v27; // r9
  int v28; // esi
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  void *v34; // r9
  const struct tagWND *CustomDockTargetWindow; // rax
  int v36; // edx
  __int64 v37; // r8
  char v38; // si
  char v39; // bp
  __int64 v40; // rbx
  __int64 UserSessionState; // rax
  bool result; // al
  char v43; // bl
  char v44; // di
  void *v45; // r9

  LOBYTE(v4) = IsMessageOnlyWindow((__int64)a2);
  if ( v4 )
  {
    v10 = PtiCurrent();
    v13 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
    if ( v13 == v10 )
    {
      v17 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL);
      if ( (v17 & 0xF) == 2 )
      {
        v21 = *(struct tagTHREADINFO **)(*((_QWORD *)this + 2) + 16LL);
        if ( v13 == v21 )
        {
          v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v24 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              v24,
              3u,
              1u,
              0x13u,
              (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
          }
        }
        else if ( *((_QWORD *)v13 + 61) == *((_QWORD *)v21 + 61) )
        {
          v28 = *((_DWORD *)this + 44);
          if ( v28 == 9 )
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
                v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v38 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v40 = *(_QWORD *)a2;
                  UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v36, v37);
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v38,
                    v39,
                    *(void **)(UserSessionState + 70528),
                    3u,
                    1u,
                    0x18u,
                    (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
                    v40);
                }
              }
              else
              {
                v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 3u;
                v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v45 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12) + 70528);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v43,
                    v44,
                    v45,
                    3u,
                    1u,
                    0x17u,
                    (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
                }
              }
            }
            else
            {
              v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v34 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12) + 70528);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v32,
                  v33,
                  v34,
                  3u,
                  1u,
                  0x16u,
                  (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
              }
            }
          }
          else
          {
            v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v31 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v29,
                v30,
                *(void **)(v31 + 70528),
                3u,
                1u,
                0x15u,
                (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
                v28);
            }
          }
        }
        else
        {
          v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v27 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              v27,
              3u,
              1u,
              0x14u,
              (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
          }
        }
      }
      else
      {
        v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 70528),
            3u,
            1u,
            0x12u,
            (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids,
            v17);
        }
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v11, v12) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          v16,
          3u,
          1u,
          0x11u,
          (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v5, v6) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v9,
        3u,
        1u,
        0x10u,
        (GUID *)&WPP_f67fee0281d6354c1da31b005777d6e9_Traceguids);
    }
  }
  return 0;
}
