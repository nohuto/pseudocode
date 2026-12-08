/*
 * XREFs of WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callers:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 * Callees:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?IsWDAGContainer@@YAHXZ
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetMonitorRectForDpi
 *     GetWindowDpiLastNotify
 *     memcmp
 *     WindowMargins::CWindowMarginProp::GetOverrideMargins
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_qsdddd
 *     WPP_RECORDER_AND_TRACE_SF_sqddddd
 */

_QWORD *__fastcall WindowMargins::CWindowMarginProp::CalculateWindowMargins(
        __int64 a1,
        _QWORD *a2,
        const struct tagWND *a3,
        unsigned int a4,
        int a5)
{
  const struct tagWND *v6; // r15
  char v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // r13d
  char v15; // bl
  __int64 v16; // rax
  __int64 v18; // rdx
  struct tagRECT *v19; // rax
  INT v20; // r8d
  struct tagRECT v21; // xmm0
  __int64 v22; // rax
  int v23; // ecx
  unsigned int WindowDpiLastNotify; // r14d
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // r15
  const struct tagWND *v28; // r11
  _DWORD *v29; // rax
  INT v30; // r15d
  INT v31; // r12d
  int v32; // r10d
  WPP_TRACE_CONTROL_BLOCK **v33; // rdx
  char v34; // al
  char v35; // r9
  __int16 WindowBordersWithDpiAwareness; // ax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // r14d
  int v40; // r14d
  char v41; // bl
  __int16 v42; // cx
  int v43; // r15d
  int v44; // eax
  int v45; // r12d
  int v46; // eax
  int v47; // r13d
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  struct tagTHREADINFO *v51; // rax
  const struct tagWND *v52; // rdx
  __int64 v53; // rcx
  char v54; // al
  unsigned int *v55; // rcx
  __int64 v56; // rax
  const char *v57; // rbx
  char v58; // bl
  void *v59; // r9
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v61; // r9
  LONG left; // edx
  INT right; // r8d
  unsigned __int64 v64; // r13
  unsigned __int64 bottom; // rax
  __int64 v66; // rax
  char v67; // r15
  char v68; // r14
  bool v69; // al
  char v70; // bl
  __int16 v71; // ax
  __int64 v72; // rdx
  WPP_TRACE_CONTROL_BLOCK *v73; // rdx
  char v74; // bl
  __int16 v75; // ax
  INT v76; // ebx
  char v77; // si
  char v78; // bl
  __int64 v79; // rax
  __int64 v80; // rax
  void *v81; // r9
  __int64 UserSessionState; // rax
  __int64 v83; // rax
  char v84; // al
  __int64 v85; // rbx
  const char *v86; // rax
  __int64 v87; // rax
  WPP_TRACE_CONTROL_BLOCK *v88; // rcx
  char v89; // al
  __int64 v90; // rbx
  void *v91; // r9
  const char *v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // [rsp+28h] [rbp-A1h]
  __int64 v97; // [rsp+30h] [rbp-99h]
  __int64 v98; // [rsp+38h] [rbp-91h]
  __int64 v99; // [rsp+40h] [rbp-89h]
  __int64 v100; // [rsp+48h] [rbp-81h]
  __int64 v101; // [rsp+50h] [rbp-79h]
  char v102; // [rsp+88h] [rbp-41h]
  char v103; // [rsp+88h] [rbp-41h]
  char v104; // [rsp+88h] [rbp-41h]
  char v105; // [rsp+88h] [rbp-41h]
  char v106; // [rsp+88h] [rbp-41h]
  char v107; // [rsp+88h] [rbp-41h]
  char v108; // [rsp+88h] [rbp-41h]
  char v109; // [rsp+89h] [rbp-40h]
  char v110; // [rsp+89h] [rbp-40h]
  char v111; // [rsp+89h] [rbp-40h]
  char v112; // [rsp+89h] [rbp-40h]
  __int16 v113; // [rsp+98h] [rbp-31h]
  char v114; // [rsp+98h] [rbp-31h]
  LONG v115; // [rsp+98h] [rbp-31h]
  unsigned __int16 ScaledLogPixels; // [rsp+98h] [rbp-31h]
  char v117; // [rsp+98h] [rbp-31h]
  __int64 v118; // [rsp+A8h] [rbp-21h] BYREF
  INT a; // [rsp+B0h] [rbp-19h]
  struct tagRECT Buf2; // [rsp+B8h] [rbp-11h] BYREF
  __m128i Buf1; // [rsp+C8h] [rbp-1h] BYREF
  __m128i v122; // [rsp+D8h] [rbp+Fh] BYREF

  v6 = a3;
  v8 = 0;
  v118 = 0LL;
  if ( !WindowMargins::CWindowMarginProp::GetOverrideMargins(a1, (__int64)a3, a4, a5, (__int16 *)&v118) )
  {
    v11 = 1;
    if ( a5 != 1 || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 1) == 0 || !(unsigned int)IsWDAGContainer(v10, v9) )
    {
      v14 = 0;
      if ( IsWindowNCRenderingEnabled(v6) )
      {
        if ( (*(_DWORD *)(W32GetUserSessionState(v13, v12) + 22212) & 1) == 0 )
        {
LABEL_15:
          v19 = CalculateContentRect((struct tagRECT *)&Buf1, v6, 0LL);
          v20 = 96;
          v21 = *v19;
          v22 = *((_QWORD *)v6 + 5);
          Buf2 = v21;
          v23 = *(_DWORD *)(v22 + 288) & 0xF;
          if ( v23 == 3 )
          {
            WindowDpiLastNotify = (*(_DWORD *)(v22 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v22 + 232) & 0x400) != 0 )
          {
            WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v6);
          }
          else if ( !v23
                 && (v66 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 488LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v66 + 8) + 64LL) & 1) != 0 )
          {
            WindowDpiLastNotify = 96;
          }
          else
          {
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 456LL) + 272LL);
          }
          LODWORD(v118) = EngMulDiv(1, a4, v20);
          if ( a5 == 1 && (v25 = *((_QWORD *)v6 + 5), (*(_BYTE *)(v25 + 31) & 1) != 0) )
          {
            ValidateHmonitor(*(_QWORD *)(v25 + 256));
            WindowCompositedDpiContext = GetWindowCompositedDpiContext(v6);
            GetMonitorRectForDpi(&v122, v61, (WindowCompositedDpiContext >> 8) & 0x1FF);
            v27 = *(_QWORD *)&Buf2.left;
            left = v122.m128i_i32[0];
            v26 = *(_QWORD *)&Buf2.right;
            right = v122.m128i_i32[2];
            if ( Buf2.left > v122.m128i_i32[0] )
            {
              left = Buf2.left;
            }
            Buf1 = 0LL;
            if ( Buf2.right < v122.m128i_i32[2] )
            {
              right = Buf2.right;
            }
            v115 = left;
            Buf1.m128i_i32[0] = left;
            a = right;
            Buf1.m128i_i32[2] = right;
            if ( left < right )
            {
              v64 = HIDWORD(v122.m128i_i64[0]);
              if ( Buf2.top > v122.m128i_i32[1] )
              {
                LODWORD(v64) = Buf2.top;
              }
              bottom = HIDWORD(v122.m128i_i64[1]);
              Buf1.m128i_i32[1] = v64;
              if ( Buf2.bottom < v122.m128i_i32[3] )
              {
                bottom = (unsigned int)Buf2.bottom;
              }
              v122.m128i_i64[0] = bottom;
              Buf1.m128i_i32[3] = bottom;
              if ( (int)v64 < (int)bottom )
              {
                if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
                {
                  v26 = *(_QWORD *)&Buf2.right;
                }
                else
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
                    || (LOBYTE(v72) = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    LOBYTE(v72) = 0;
                  }
                  v110 = v72;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v8 = 1;
                  }
                  if ( (_BYTE)v72 || v8 )
                  {
                    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v72);
                    WPP_RECORDER_AND_TRACE_SF_dddddddd(
                      WPP_GLOBAL_Control->Logger,
                      v110,
                      v8,
                      *(void **)(UserSessionState + 70528),
                      5u,
                      0x15u,
                      0xFu,
                      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                      v115,
                      v64,
                      a,
                      v122.m128i_i32[0],
                      v27,
                      Buf2.top,
                      Buf2.right,
                      Buf2.bottom);
                  }
                  v27 = Buf1.m128i_i64[0];
                  v26 = _mm_srli_si128(Buf1, 8).m128i_u64[0];
                }
              }
            }
            v28 = a3;
            LOWORD(v118) = 0;
            v14 = HIDWORD(v27) - *(_DWORD *)(*((_QWORD *)a3 + 5) + 92LL);
          }
          else
          {
            v26 = *(_QWORD *)&Buf2.right;
            LODWORD(v27) = Buf2.left;
            v28 = a3;
          }
          v29 = (_DWORD *)*((_QWORD *)v28 + 5);
          v30 = v27 - v29[22];
          v31 = v29[24] - v26;
          v32 = v29[25] - HIDWORD(v26);
          a = v32;
          v33 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v34 = 0;
            v35 = 0;
          }
          else
          {
            v35 = 1;
            v34 = 0;
          }
          v102 = v35;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v34 = 1;
          }
          v109 = v34;
          if ( v35 || v34 )
          {
            v83 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_ddddd(
              WPP_GLOBAL_Control->Logger,
              v102,
              v109,
              *(void **)(v83 + 70528),
              v96,
              v97,
              v98,
              v99);
            v32 = a;
            v33 = &WPP_GLOBAL_Control;
            v28 = a3;
          }
          if ( !a5 )
          {
            v111 = *(_BYTE *)(*((_QWORD *)v28 + 5) + 31LL);
            if ( (v111 & 0x21) != 0 )
            {
              if ( *(_BYTE *)(a1 + 24) )
              {
                v30 = *(_DWORD *)(a1 + 28);
                v31 = *(_DWORD *)(a1 + 32);
                WindowDpiLastNotify = *(_DWORD *)(a1 + 40);
                a = *(_DWORD *)(a1 + 36);
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
                  || (LOBYTE(v33) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v33) = 0;
                }
                v112 = (char)v33;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v84 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v84 = 0;
                }
                v107 = v84;
                if ( (_BYTE)v33 || v84 )
                {
                  v85 = *(_QWORD *)v28;
                  v86 = "Maximized";
                  if ( (*(_BYTE *)(*((_QWORD *)v28 + 5) + 31LL) & 1) == 0 )
                  {
                    v86 = "Minimized";
                  }
                  v122.m128i_i64[0] = (__int64)v86;
                  v87 = W32GetUserSessionState("Minimized", v33);
                  HIDWORD(v101) = v122.m128i_i32[1];
                  HIDWORD(v100) = HIDWORD(v85);
                  WPP_RECORDER_AND_TRACE_SF_qsdddd(
                    WPP_GLOBAL_Control->Logger,
                    v112,
                    v107,
                    *(void **)(v87 + 70528),
                    v96,
                    v97,
                    v98,
                    v99);
                }
              }
              else
              {
                v88 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
                  || (v89 = 1, WPP_GLOBAL_Control->Level < 2u) )
                {
                  v89 = 0;
                }
                v108 = v89;
                v117 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v89 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v90 = *(_QWORD *)v28;
                  LOBYTE(v88) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v91 = *(void **)(W32GetUserSessionState(v88, &WPP_GLOBAL_Control) + 70528);
                  v92 = "Maximized";
                  if ( (v111 & 1) == 0 )
                  {
                    v92 = "Minimized";
                  }
                  WPP_RECORDER_AND_TRACE_SF_qs(
                    WPP_GLOBAL_Control->Logger,
                    v108,
                    v117,
                    v91,
                    2u,
                    0x15u,
                    0x12u,
                    (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                    v90,
                    v92);
                }
              }
            }
            else
            {
              *(_DWORD *)(a1 + 28) = v30;
              *(_DWORD *)(a1 + 32) = v31;
              *(_DWORD *)(a1 + 36) = v32;
              *(_DWORD *)(a1 + 40) = WindowDpiLastNotify;
              *(_BYTE *)(a1 + 24) = 1;
            }
          }
          WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a3, (__int64)v33, 1, a4);
          v113 = WindowBordersWithDpiAwareness;
          if ( WindowDpiLastNotify == a4 )
          {
            v39 = WindowBordersWithDpiAwareness;
          }
          else
          {
            v73 = WPP_GLOBAL_Control;
            LOBYTE(v38) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
                       && WPP_GLOBAL_Control->Level >= 5u;
            v106 = v38;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v74 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v74 = 0;
            }
            if ( (_BYTE)v38 || v74 )
            {
              v93 = W32GetUserSessionState(v38, WPP_GLOBAL_Control);
              LODWORD(v101) = a4;
              LODWORD(v100) = WindowDpiLastNotify;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v106,
                v74,
                *(void **)(v93 + 70528),
                5u,
                0x15u,
                0x13u,
                (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                v100,
                v101);
            }
            v75 = GetWindowBordersWithDpiAwareness(a3, (__int64)v73, 1, WindowDpiLastNotify);
            v39 = v113;
            v76 = v75;
            v30 = EngMulDiv(v30, v113, v75);
            v31 = EngMulDiv(v31, v113, v76);
            a = EngMulDiv(a, v113, v76);
          }
          v40 = v39 - (__int16)v118;
          if ( v40 <= 0 )
          {
            v40 = 0;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
            || (LOBYTE(v37) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v37) = 0;
          }
          v103 = v37;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v41 = 0;
          }
          if ( (_BYTE)v37 || v41 )
          {
            v94 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
            LODWORD(v101) = v40;
            LODWORD(v100) = v113;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v103,
              v41,
              *(void **)(v94 + 70528),
              5u,
              0x15u,
              0x14u,
              (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
              v100,
              v101);
          }
          v42 = v118;
          v43 = v30 - (__int16)v118;
          v44 = v43;
          if ( v43 <= 0 )
          {
            v44 = 0;
          }
          if ( v40 < v44 )
          {
            LOWORD(v43) = v40;
            LOWORD(v118) = v40;
          }
          else if ( v43 <= 0 )
          {
            LOWORD(v43) = 0;
            LOWORD(v118) = 0;
          }
          else
          {
            LOWORD(v118) = v43;
          }
          v45 = v31 - v42;
          v46 = v45;
          if ( v45 <= 0 )
          {
            v46 = 0;
          }
          if ( v40 < v46 )
          {
            LOWORD(v45) = v40;
            WORD1(v118) = v40;
          }
          else if ( v45 <= 0 )
          {
            LOWORD(v45) = 0;
            WORD1(v118) = 0;
          }
          else
          {
            WORD1(v118) = v45;
          }
          v47 = v14 - v42;
          v48 = v47;
          if ( v47 <= 0 )
          {
            v48 = 0;
          }
          if ( v40 >= v48 )
          {
            if ( v47 > 0 )
            {
              WORD2(v118) = v47;
            }
            else
            {
              LOWORD(v47) = 0;
              WORD2(v118) = 0;
            }
          }
          else
          {
            LOWORD(v47) = v40;
            WORD2(v118) = v40;
          }
          v49 = a - v42;
          v50 = v49;
          if ( v49 <= 0 )
          {
            v50 = 0;
          }
          if ( v40 >= v50 )
          {
            if ( v49 <= 0 )
            {
              LOWORD(v40) = 0;
              HIWORD(v118) = 0;
            }
            else
            {
              LOWORD(v40) = v49;
              HIWORD(v118) = v49;
            }
          }
          else
          {
            HIWORD(v118) = v40;
          }
          if ( a5 == 1 && PtiCurrent() && *((_QWORD *)PtiCurrent() + 61) )
          {
            v51 = PtiCurrent();
            v52 = a3;
            if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)v51 + 61) + 8LL) + 64LL) & 1) != 0 )
            {
              v53 = *((_QWORD *)a3 + 5);
              if ( (*(_DWORD *)(v53 + 288) & 0x4000000F) == 0x40000000 )
              {
                ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v53 + 284));
                v69 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                v105 = v69;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v70 = 0;
                }
                if ( v69 || v70 )
                {
                  v95 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
                  LODWORD(v100) = ScaledLogPixels;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v105,
                    v70,
                    *(void **)(v95 + 70528),
                    5u,
                    0x15u,
                    0x15u,
                    (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                    v100);
                }
                LOWORD(v118) = EngMulDiv((__int16)v43, ScaledLogPixels, 96);
                WORD2(v118) = EngMulDiv((__int16)v47, ScaledLogPixels, 96);
                WORD1(v118) = EngMulDiv((__int16)v45, ScaledLogPixels, 96);
                v71 = EngMulDiv((__int16)v40, ScaledLogPixels, 96);
                v52 = a3;
                HIWORD(v118) = v71;
              }
            }
          }
          else
          {
            v52 = a3;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
            || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v54 = 0;
          }
          v55 = &WPP_RECORDER_INITIALIZED;
          v104 = v54;
          v114 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v55) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            v56 = W32GetUserSessionState(v55, v52);
            v57 = "Dwm";
            if ( a5 != 1 )
            {
              v57 = "Win32k";
            }
            WPP_RECORDER_AND_TRACE_SF_sqddddd(
              WPP_GLOBAL_Control->Logger,
              v104,
              v114,
              *(void **)(v56 + 70528),
              v96,
              v97,
              v98,
              v99,
              v57);
          }
          v16 = v118;
          goto LABEL_13;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v58 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v11 = 0;
        }
        if ( v58 || v11 )
        {
          v59 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v58,
            v11,
            v59,
            5u,
            0x15u,
            0xEu,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v15 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v11 = 0;
        }
        if ( v15 || v11 )
        {
          v81 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v11,
            v81,
            5u,
            0x15u,
            0xDu,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
        }
      }
      v16 = 0LL;
LABEL_13:
      *a2 = v16;
      return a2;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v14 = 0;
    }
    else
    {
      v14 = 0;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v68 = 1;
        goto LABEL_119;
      }
    }
    v68 = 0;
LABEL_119:
    if ( v67 || v68 )
    {
      v80 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v67,
        v68,
        *(void **)(v80 + 70528),
        5u,
        0x15u,
        0xCu,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
    }
    v6 = a3;
    goto LABEL_15;
  }
  v77 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v78 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v77 = 0;
  }
  if ( v78 || v77 )
  {
    v79 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v78,
      v77,
      *(void **)(v79 + 70528),
      5u,
      0x15u,
      0xBu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  *a2 = v118;
  return a2;
}
