/*
 * XREFs of ?TraceTopology@CMonitorTopology@@QEBAXXZ
 * Callers:
 *     ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 * Callees:
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDDDDDDDDDDDDDDD
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddqss
 *     WPP_RECORDER_AND_TRACE_SF_DLD
 */

void __fastcall CMonitorTopology::TraceTopology(CMonitorTopology *this)
{
  char v1; // r14
  char v2; // bp
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned int v6; // esi
  __int64 v7; // r8
  char v8; // di
  char v9; // bl
  __int64 v10; // rax
  char v11; // r9
  char v12; // al
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int16 v15; // di
  int v16; // esi
  int v17; // ebp
  int v18; // r14d
  int v19; // r15d
  int v20; // r12d
  int v21; // r13d
  void *v22; // r9
  const char *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r11
  __int64 v27; // r10
  char v28; // r9
  char v29; // al
  char v30; // bl
  char v31; // di
  char v32; // si
  char v33; // bp
  char v34; // r14
  char v35; // r15
  char v36; // r12
  char v37; // r13
  __int64 v38; // rax
  __int64 v39; // [rsp+20h] [rbp-128h]
  __int64 v40; // [rsp+28h] [rbp-120h]
  __int64 v41; // [rsp+30h] [rbp-118h]
  __int64 v42; // [rsp+38h] [rbp-110h]
  int v43; // [rsp+C0h] [rbp-88h]
  int v44; // [rsp+C4h] [rbp-84h]
  char v45; // [rsp+C4h] [rbp-84h]
  int v46; // [rsp+C8h] [rbp-80h]
  char v47; // [rsp+C8h] [rbp-80h]
  const char *v48; // [rsp+D0h] [rbp-78h]
  char v49; // [rsp+D0h] [rbp-78h]
  char v50; // [rsp+D8h] [rbp-70h]
  char v51; // [rsp+DCh] [rbp-6Ch]
  char v52; // [rsp+E0h] [rbp-68h]
  char v53; // [rsp+E4h] [rbp-64h]
  char v54; // [rsp+E8h] [rbp-60h]
  __int64 v55; // [rsp+F0h] [rbp-58h]
  CMonitorTopology *v56; // [rsp+150h] [rbp+8h]
  char v57; // [rsp+158h] [rbp+10h]
  char v58; // [rsp+158h] [rbp+10h]
  char v59; // [rsp+160h] [rbp+18h]
  char v60; // [rsp+160h] [rbp+18h]
  char v61; // [rsp+168h] [rbp+20h]
  int v62; // [rsp+168h] [rbp+20h]

  v56 = this;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v2 = 0;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || v2 )
    {
      W32GetCurrentWin32kSessionId();
      UserSessionState = W32GetUserSessionState(v4, v3);
      WPP_RECORDER_AND_TRACE_SF_DLD(
        WPP_GLOBAL_Control->Logger,
        v1,
        v2,
        *(void **)(UserSessionState + 70528),
        v39,
        v40,
        v41,
        v42);
      this = v56;
    }
    v6 = 0;
    v43 = 0;
    if ( *((_DWORD *)this + 1) )
    {
      while ( 1 )
      {
        v7 = 9LL * v6;
        v55 = v7;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v8 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v9 = 0;
        }
        if ( v8 || v9 )
        {
          v10 = W32GetUserSessionState(this, WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v9,
            *(void **)(v10 + 70528),
            5u,
            7u,
            0x17u,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
          this = v56;
          v7 = 9LL * v6;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v11 = 0;
        }
        v61 = v11;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v12 = 0;
        }
        v59 = v12;
        if ( !v11 && !v12 )
        {
          goto LABEL_37;
        }
        v13 = *((_DWORD *)this + 2 * v7 + 18);
        if ( !v13 )
        {
          break;
        }
        v48 = "TRUE";
        if ( v13 <= 1 )
        {
          goto LABEL_33;
        }
        v57 = 1;
        v48 = "TRUE";
LABEL_34:
        v14 = *((_QWORD *)this + v7 + 2);
        v15 = *((_WORD *)this + 4 * v7 + 28);
        v16 = *((_DWORD *)this + 2 * v7 + 13);
        v17 = *((_DWORD *)this + 2 * v7 + 12);
        v18 = *((_DWORD *)this + 2 * v7 + 11);
        v19 = *((_DWORD *)this + 2 * v7 + 10);
        v20 = *((_DWORD *)this + 2 * v7 + 9);
        v21 = *((_DWORD *)this + 2 * v7 + 8);
        v44 = *((_DWORD *)this + 2 * v7 + 7);
        v46 = *((_DWORD *)this + 2 * v7 + 6);
        v22 = *(void **)(W32GetUserSessionState(this, WPP_GLOBAL_Control) + 70528);
        v23 = "TRUE";
        if ( !v57 )
        {
          v23 = "FALSE";
        }
        WPP_RECORDER_AND_TRACE_SF_dddddddddqss(
          WPP_GLOBAL_Control->Logger,
          v61,
          v59,
          v22,
          v39,
          v40,
          v41,
          v42,
          v46,
          v44,
          v21,
          v20,
          v19,
          v18,
          v17,
          v16,
          v15,
          v14,
          v23,
          v48);
        this = v56;
        v6 = v43;
LABEL_37:
        v24 = v55;
        v25 = 0LL;
        v62 = 0;
        if ( *((_DWORD *)this + 2 * v55 + 18) )
        {
          do
          {
            v26 = *((_QWORD *)this + v24 + 8);
            v27 = 5 * v25;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v28 = 0;
            }
            v60 = v28;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v29 = 0;
            }
            v58 = v29;
            if ( v28 || v29 )
            {
              v30 = *(_BYTE *)(v26 + 4 * v27 + 19);
              v31 = *(_BYTE *)(v26 + 4 * v27 + 18);
              v32 = *(_BYTE *)(v26 + 4 * v27 + 17);
              v33 = *(_BYTE *)(v26 + 4 * v27 + 16);
              v34 = *(_BYTE *)(v26 + 4 * v27 + 15);
              v35 = *(_BYTE *)(v26 + 4 * v27 + 14);
              v36 = *(_BYTE *)(v26 + 4 * v27 + 13);
              v37 = *(_BYTE *)(v26 + 4 * v27 + 12);
              v47 = *(_BYTE *)(v26 + 4 * v27 + 11);
              v45 = *(_BYTE *)(v26 + 4 * v27 + 10);
              v50 = *(_BYTE *)(v26 + 4 * v27 + 9);
              v51 = *(_BYTE *)(v26 + 4 * v27 + 8);
              v52 = *(_BYTE *)(v26 + 4 * v27 + 7);
              v53 = *(_BYTE *)(v26 + 4 * v27 + 6);
              v54 = *(_BYTE *)(v26 + 4 * v27 + 5);
              v49 = *(_BYTE *)(v26 + 4 * v27 + 4);
              v38 = W32GetUserSessionState(this, v24);
              WPP_RECORDER_AND_TRACE_SF_DDDDDDDDDDDDDDDD(
                WPP_GLOBAL_Control->Logger,
                v60,
                v58,
                *(void **)(v38 + 70528),
                v39,
                v40,
                v41,
                v42,
                v49,
                v54,
                v53,
                v52,
                v51,
                v50,
                v45,
                v47,
                v37,
                v36,
                v35,
                v34,
                v33,
                v32,
                v31,
                v30);
              this = v56;
              v24 = v55;
            }
            v25 = (unsigned int)(v62 + 1);
            v62 = v25;
          }
          while ( (unsigned int)v25 < *((_DWORD *)this + 2 * v24 + 18) );
          v6 = v43;
        }
        v43 = ++v6;
        if ( v6 >= *((_DWORD *)this + 1) )
        {
          return;
        }
      }
      v48 = "FALSE";
LABEL_33:
      v57 = 0;
      goto LABEL_34;
    }
  }
}
