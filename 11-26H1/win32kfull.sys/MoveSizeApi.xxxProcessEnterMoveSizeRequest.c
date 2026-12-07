/*
 * XREFs of ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxEnterMoveSizeLoopOnThread@MoveSizeApi@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     INPUTDEST_FROM_PWND
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall MoveSizeApi::xxxProcessEnterMoveSizeRequest(MoveSizeApi *this, struct tagWND *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // si
  char v10; // r14
  void *v11; // r9
  char v12; // si
  char v13; // r14
  void *v14; // r9
  __int64 v15; // rax
  char v16; // si
  char v17; // r14
  void *v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // r13
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // r14
  char v25; // r13
  int v26; // ebx
  __int64 UserSessionState; // rax
  _OWORD *v28; // rax
  _QWORD *v29; // rax
  char v30; // si
  char v31; // r14
  __int64 v32; // rbx
  void *v33; // r9
  const char *v34; // rax
  int v35; // [rsp+40h] [rbp-C0h]
  int v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+40h] [rbp-C0h]
  _QWORD *v38; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v39[30]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v40[7]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = PtiFromThreadId(*(unsigned int *)a2);
  v38 = (_QWORD *)v5;
  if ( v5 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = *(_DWORD *)a2;
        v14 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          v14,
          3u,
          1u,
          0x81u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v36);
      }
    }
    else
    {
      v15 = v38[170];
      if ( (v15 & 0x8000000000LL) != 0 )
      {
        v19 = 0xFFFFFF7FFFFFFFFFuLL;
        v38[170] = v15 & 0xFFFFFF7FFFFFFFFFuLL;
        v20 = *(_QWORD *)(v2 + 704);
        if ( v20 || !IsTopLevelWindow((__int64)this) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v30 = 0;
          }
          v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v32 = *(_QWORD *)this;
            v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19, v7, v8) + 70528);
            v34 = "already in MoveSize";
            if ( !v20 )
            {
              v34 = "not top level";
            }
            WPP_RECORDER_AND_TRACE_SF_qs(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              v33,
              3u,
              1u,
              0x83u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v32,
              v34);
          }
        }
        else
        {
          if ( (unsigned __int8)IsCapturedByThread((__int64)&v38) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v24 = 0;
            }
            v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v26 = *(_DWORD *)a2;
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22, v23);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v24,
                v25,
                *(void **)(UserSessionState + 70528),
                4u,
                1u,
                0x84u,
                (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                v26);
            }
            v28 = INPUTDEST_FROM_PWND(v39, (__int64)this);
            v40[0] = *v28;
            v40[1] = v28[1];
            v40[2] = v28[2];
            v40[3] = v28[3];
            v40[4] = v28[4];
            v40[5] = v28[5];
            v40[6] = v28[6];
            ForceCapture(2LL, (__int64)v40);
            *(_BYTE *)(*(_QWORD *)(v2 + 464) + 400LL) |= 4u;
            *(_BYTE *)(v38[58] + 400LL) &= ~4u;
          }
          *(_QWORD *)(v2 + 800) = v38[100];
          v29 = v38;
          *(_QWORD *)(v2 + 788) = *(_QWORD *)((char *)v38 + 788);
          *(_DWORD *)(v2 + 796) = *((_DWORD *)v29 + 199);
          *(_QWORD *)(v2 + 808) = v38[101];
          MoveSizeApi::xxxEnterMoveSizeLoopOnThread(
            (MoveSizeApi *)v2,
            this,
            *(struct tagWND **)((char *)a2 + 4),
            (struct tagPOINT)*((unsigned int *)a2 + 3));
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v16 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v37 = *(_DWORD *)a2;
          v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8) + 70528);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            v18,
            3u,
            1u,
            0x82u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v37);
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v35 = *(_DWORD *)a2;
      v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v11,
        3u,
        1u,
        0x80u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v35);
    }
  }
}
