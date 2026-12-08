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
  char v7; // si
  char v8; // r14
  void *v9; // r9
  char v10; // si
  char v11; // r14
  void *v12; // r9
  __int64 v13; // rax
  char v14; // si
  char v15; // r14
  void *v16; // r9
  unsigned __int64 v17; // rdx
  __int64 v18; // r13
  __int64 v19; // rdx
  char v20; // r14
  char v21; // r13
  int v22; // ebx
  __int64 UserSessionState; // rax
  _OWORD *v24; // rax
  _QWORD *v25; // rax
  char v26; // si
  char v27; // r14
  __int64 v28; // rbx
  void *v29; // r9
  const char *v30; // rax
  int v31; // [rsp+40h] [rbp-C0h]
  int v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+40h] [rbp-C0h]
  _QWORD *v34; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v35[30]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v36[7]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = PtiFromThreadId(*(unsigned int *)a2);
  v34 = (_QWORD *)v5;
  if ( v5 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v10 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v32 = *(_DWORD *)a2;
        v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          v12,
          3u,
          1u,
          0x81u,
          (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
          v32);
      }
    }
    else
    {
      v13 = v34[170];
      if ( (v13 & 0x8000000000LL) != 0 )
      {
        v17 = 0xFFFFFF7FFFFFFFFFuLL;
        v34[170] = v13 & 0xFFFFFF7FFFFFFFFFuLL;
        v18 = *(_QWORD *)(v2 + 704);
        if ( v18 || !IsTopLevelWindow((__int64)this) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v26 = 0;
          }
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = *(_QWORD *)this;
            v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 70528);
            v30 = "already in MoveSize";
            if ( !v18 )
            {
              v30 = "not top level";
            }
            WPP_RECORDER_AND_TRACE_SF_qs(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              v29,
              3u,
              1u,
              0x83u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v28,
              v30);
          }
        }
        else
        {
          if ( (unsigned __int8)IsCapturedByThread((__int64)&v34) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v20 = 0;
            }
            v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v22 = *(_DWORD *)a2;
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v20,
                v21,
                *(void **)(UserSessionState + 70528),
                4u,
                1u,
                0x84u,
                (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
                v22);
            }
            v24 = INPUTDEST_FROM_PWND(v35, (__int64)this);
            v36[0] = *v24;
            v36[1] = v24[1];
            v36[2] = v24[2];
            v36[3] = v24[3];
            v36[4] = v24[4];
            v36[5] = v24[5];
            v36[6] = v24[6];
            ForceCapture(2LL, (__int64)v36);
            *(_BYTE *)(*(_QWORD *)(v2 + 464) + 400LL) |= 4u;
            *(_BYTE *)(v34[58] + 400LL) &= ~4u;
          }
          *(_QWORD *)(v2 + 800) = v34[100];
          v25 = v34;
          *(_QWORD *)(v2 + 788) = *(_QWORD *)((char *)v34 + 788);
          *(_DWORD *)(v2 + 796) = *((_DWORD *)v25 + 199);
          *(_QWORD *)(v2 + 808) = v34[101];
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
          || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v14 = 0;
        }
        v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v33 = *(_DWORD *)a2;
          v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            v16,
            3u,
            1u,
            0x82u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v33);
        }
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v31 = *(_DWORD *)a2;
      v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v9,
        3u,
        1u,
        0x80u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v31);
    }
  }
}
