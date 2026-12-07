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

void __fastcall CMonitorTopology::TraceTopology(CMonitorTopology *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r14
  char v5; // bp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  unsigned int v11; // esi
  __int64 v12; // r8
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  char v16; // al
  unsigned int v17; // eax
  __int64 v18; // rbx
  __int16 v19; // di
  int v20; // esi
  int v21; // ebp
  int v22; // r14d
  int v23; // r15d
  int v24; // r12d
  int v25; // r13d
  void *v26; // r9
  const char *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r11
  __int64 v31; // r10
  char v32; // al
  char v33; // bl
  char v34; // di
  char v35; // si
  char v36; // bp
  char v37; // r14
  char v38; // r15
  char v39; // r12
  char v40; // r13
  __int64 v41; // rax
  __int64 v42; // [rsp+20h] [rbp-128h]
  __int64 v43; // [rsp+28h] [rbp-120h]
  __int64 v44; // [rsp+30h] [rbp-118h]
  __int64 v45; // [rsp+38h] [rbp-110h]
  int v46; // [rsp+C0h] [rbp-88h]
  int v47; // [rsp+C4h] [rbp-84h]
  char v48; // [rsp+C4h] [rbp-84h]
  int v49; // [rsp+C8h] [rbp-80h]
  char v50; // [rsp+C8h] [rbp-80h]
  const char *v51; // [rsp+D0h] [rbp-78h]
  char v52; // [rsp+D0h] [rbp-78h]
  char v53; // [rsp+D8h] [rbp-70h]
  char v54; // [rsp+DCh] [rbp-6Ch]
  char v55; // [rsp+E0h] [rbp-68h]
  char v56; // [rsp+E4h] [rbp-64h]
  char v57; // [rsp+E8h] [rbp-60h]
  __int64 v58; // [rsp+F0h] [rbp-58h]
  CMonitorTopology *v59; // [rsp+150h] [rbp+8h]
  char v60; // [rsp+158h] [rbp+10h]
  char v61; // [rsp+158h] [rbp+10h]
  char v62; // [rsp+160h] [rbp+18h]
  char v63; // [rsp+160h] [rbp+18h]
  char v64; // [rsp+168h] [rbp+20h]
  int v65; // [rsp+168h] [rbp+20h]

  v59 = this;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v5 = 0;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || v5 )
    {
      W32GetCurrentWin32kSessionId();
      UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_DLD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 70528),
        v42,
        v43,
        v44,
        v45);
      this = v59;
    }
    v11 = 0;
    v46 = 0;
    if ( *((_DWORD *)this + 1) )
    {
      while ( 1 )
      {
        v12 = 9LL * v11;
        v58 = v12;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v13 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v14 = 0;
        }
        if ( v13 || v14 )
        {
          v15 = W32GetUserSessionState(this, WPP_GLOBAL_Control, v12, a4);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v14,
            *(void **)(v15 + 70528),
            5u,
            7u,
            0x17u,
            (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
          this = v59;
          v12 = 9LL * v11;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (LOBYTE(a4) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(a4) = 0;
        }
        v64 = a4;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v16 = 0;
        }
        v62 = v16;
        if ( !(_BYTE)a4 && !v16 )
        {
          goto LABEL_37;
        }
        v17 = *((_DWORD *)this + 2 * v12 + 18);
        if ( !v17 )
        {
          break;
        }
        v51 = "TRUE";
        if ( v17 <= 1 )
        {
          goto LABEL_33;
        }
        v60 = 1;
        v51 = "TRUE";
LABEL_34:
        v18 = *((_QWORD *)this + v12 + 2);
        v19 = *((_WORD *)this + 4 * v12 + 28);
        v20 = *((_DWORD *)this + 2 * v12 + 13);
        v21 = *((_DWORD *)this + 2 * v12 + 12);
        v22 = *((_DWORD *)this + 2 * v12 + 11);
        v23 = *((_DWORD *)this + 2 * v12 + 10);
        v24 = *((_DWORD *)this + 2 * v12 + 9);
        v25 = *((_DWORD *)this + 2 * v12 + 8);
        v47 = *((_DWORD *)this + 2 * v12 + 7);
        v49 = *((_DWORD *)this + 2 * v12 + 6);
        v26 = *(void **)(W32GetUserSessionState(this, WPP_GLOBAL_Control, v12, a4) + 70528);
        v27 = "TRUE";
        if ( !v60 )
        {
          v27 = "FALSE";
        }
        WPP_RECORDER_AND_TRACE_SF_dddddddddqss(
          WPP_GLOBAL_Control->Logger,
          v64,
          v62,
          v26,
          v42,
          v43,
          v44,
          v45,
          v49,
          v47,
          v25,
          v24,
          v23,
          v22,
          v21,
          v20,
          v19,
          v18,
          v27,
          v51);
        this = v59;
        v11 = v46;
LABEL_37:
        v28 = v58;
        v29 = 0LL;
        v65 = 0;
        if ( *((_DWORD *)this + 2 * v58 + 18) )
        {
          do
          {
            v30 = *((_QWORD *)this + v28 + 8);
            v31 = 5 * v29;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (LOBYTE(a4) = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              LOBYTE(a4) = 0;
            }
            v63 = a4;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v32 = 0;
            }
            v61 = v32;
            if ( (_BYTE)a4 || v32 )
            {
              v33 = *(_BYTE *)(v30 + 4 * v31 + 19);
              v34 = *(_BYTE *)(v30 + 4 * v31 + 18);
              v35 = *(_BYTE *)(v30 + 4 * v31 + 17);
              v36 = *(_BYTE *)(v30 + 4 * v31 + 16);
              v37 = *(_BYTE *)(v30 + 4 * v31 + 15);
              v38 = *(_BYTE *)(v30 + 4 * v31 + 14);
              v39 = *(_BYTE *)(v30 + 4 * v31 + 13);
              v40 = *(_BYTE *)(v30 + 4 * v31 + 12);
              v50 = *(_BYTE *)(v30 + 4 * v31 + 11);
              v48 = *(_BYTE *)(v30 + 4 * v31 + 10);
              v53 = *(_BYTE *)(v30 + 4 * v31 + 9);
              v54 = *(_BYTE *)(v30 + 4 * v31 + 8);
              v55 = *(_BYTE *)(v30 + 4 * v31 + 7);
              v56 = *(_BYTE *)(v30 + 4 * v31 + 6);
              v57 = *(_BYTE *)(v30 + 4 * v31 + 5);
              v52 = *(_BYTE *)(v30 + 4 * v31 + 4);
              v41 = W32GetUserSessionState(this, v28, WPP_GLOBAL_Control, a4);
              WPP_RECORDER_AND_TRACE_SF_DDDDDDDDDDDDDDDD(
                WPP_GLOBAL_Control->Logger,
                v63,
                v61,
                *(void **)(v41 + 70528),
                v42,
                v43,
                v44,
                v45,
                v52,
                v57,
                v56,
                v55,
                v54,
                v53,
                v48,
                v50,
                v40,
                v39,
                v38,
                v37,
                v36,
                v35,
                v34,
                v33);
              this = v59;
              v28 = v58;
            }
            v29 = (unsigned int)(v65 + 1);
            v65 = v29;
          }
          while ( (unsigned int)v29 < *((_DWORD *)this + 2 * v28 + 18) );
          v11 = v46;
        }
        v46 = ++v11;
        if ( v11 >= *((_DWORD *)this + 1) )
        {
          return;
        }
      }
      v51 = "FALSE";
LABEL_33:
      v60 = 0;
      goto LABEL_34;
    }
  }
}
