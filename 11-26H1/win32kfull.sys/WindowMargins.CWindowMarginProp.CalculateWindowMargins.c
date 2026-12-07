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
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r13d
  char v19; // bl
  __int64 v20; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  struct tagRECT *v25; // rax
  INT v26; // r8d
  struct tagRECT v27; // xmm0
  __int64 v28; // rax
  int v29; // ecx
  unsigned int WindowDpiLastNotify; // r14d
  __int64 v31; // r9
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  __int64 v34; // r15
  const struct tagWND *v35; // r11
  _DWORD *v36; // rax
  INT v37; // r15d
  INT v38; // r12d
  int v39; // r10d
  WPP_TRACE_CONTROL_BLOCK **v40; // rdx
  char v41; // al
  __int16 WindowBordersWithDpiAwareness; // ax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  int v46; // r14d
  int v47; // r14d
  char v48; // bl
  __int16 v49; // cx
  int v50; // r15d
  int v51; // eax
  int v52; // r12d
  int v53; // eax
  int v54; // r13d
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  struct tagTHREADINFO *v58; // rax
  const struct tagWND *v59; // rdx
  __int64 v60; // rcx
  char v61; // al
  unsigned int *v62; // rcx
  __int64 v63; // rax
  const char *v64; // rbx
  char v65; // bl
  void *v66; // r9
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v68; // r9
  LONG left; // edx
  INT right; // r8d
  unsigned __int64 v71; // r13
  unsigned __int64 bottom; // rax
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // r9
  char v76; // r15
  char v77; // r14
  __int64 v78; // r9
  bool v79; // al
  char v80; // bl
  __int16 v81; // ax
  __int64 v82; // rdx
  WPP_TRACE_CONTROL_BLOCK *v83; // rdx
  char v84; // bl
  __int16 v85; // ax
  INT v86; // ebx
  char v87; // si
  char v88; // bl
  __int64 v89; // rax
  __int64 v90; // rax
  void *v91; // r9
  __int64 UserSessionState; // rax
  __int64 v93; // rax
  char v94; // al
  __int64 v95; // rbx
  const char *v96; // rax
  __int64 v97; // rax
  WPP_TRACE_CONTROL_BLOCK *v98; // rcx
  char v99; // al
  __int64 v100; // rbx
  void *v101; // r9
  const char *v102; // rax
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // [rsp+28h] [rbp-A1h]
  __int64 v107; // [rsp+30h] [rbp-99h]
  __int64 v108; // [rsp+38h] [rbp-91h]
  __int64 v109; // [rsp+40h] [rbp-89h]
  __int64 v110; // [rsp+48h] [rbp-81h]
  __int64 v111; // [rsp+50h] [rbp-79h]
  char v112; // [rsp+88h] [rbp-41h]
  char v113; // [rsp+88h] [rbp-41h]
  char v114; // [rsp+88h] [rbp-41h]
  char v115; // [rsp+88h] [rbp-41h]
  char v116; // [rsp+88h] [rbp-41h]
  char v117; // [rsp+88h] [rbp-41h]
  char v118; // [rsp+88h] [rbp-41h]
  char v119; // [rsp+89h] [rbp-40h]
  char v120; // [rsp+89h] [rbp-40h]
  char v121; // [rsp+89h] [rbp-40h]
  char v122; // [rsp+89h] [rbp-40h]
  __int16 v123; // [rsp+98h] [rbp-31h]
  char v124; // [rsp+98h] [rbp-31h]
  LONG v125; // [rsp+98h] [rbp-31h]
  unsigned __int16 ScaledLogPixels; // [rsp+98h] [rbp-31h]
  char v127; // [rsp+98h] [rbp-31h]
  __int64 v128; // [rsp+A8h] [rbp-21h] BYREF
  INT a; // [rsp+B0h] [rbp-19h]
  struct tagRECT Buf2; // [rsp+B8h] [rbp-11h] BYREF
  __m128i Buf1; // [rsp+C8h] [rbp-1h] BYREF
  __m128i v132; // [rsp+D8h] [rbp+Fh] BYREF

  v6 = a3;
  v8 = 0;
  v128 = 0LL;
  if ( !WindowMargins::CWindowMarginProp::GetOverrideMargins(a1, (__int64)a3, a4, a5, (__int16 *)&v128) )
  {
    v13 = 1;
    if ( a5 != 1
      || (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 1) == 0
      || !(unsigned int)IsWDAGContainer(v10, v9, v11, v12) )
    {
      v18 = 0;
      if ( IsWindowNCRenderingEnabled(v6) )
      {
        if ( (*(_DWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 22212) & 1) == 0 )
        {
LABEL_15:
          v25 = CalculateContentRect((struct tagRECT *)&Buf1, v6, 0LL);
          v26 = 96;
          v27 = *v25;
          v28 = *((_QWORD *)v6 + 5);
          Buf2 = v27;
          v29 = *(_DWORD *)(v28 + 288) & 0xF;
          if ( v29 == 3 )
          {
            WindowDpiLastNotify = (*(_DWORD *)(v28 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v28 + 232) & 0x400) != 0 )
          {
            WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v6);
          }
          else if ( !v29
                 && (v73 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 488LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v73 + 8) + 64LL) & 1) != 0 )
          {
            WindowDpiLastNotify = 96;
          }
          else
          {
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 456LL) + 272LL);
          }
          LODWORD(v128) = EngMulDiv(1, a4, v26);
          if ( a5 == 1 && (v32 = *((_QWORD *)v6 + 5), (*(_BYTE *)(v32 + 31) & 1) != 0) )
          {
            ValidateHmonitor(*(_QWORD *)(v32 + 256));
            WindowCompositedDpiContext = GetWindowCompositedDpiContext(v6);
            GetMonitorRectForDpi(&v132, v68, (WindowCompositedDpiContext >> 8) & 0x1FF);
            v34 = *(_QWORD *)&Buf2.left;
            left = v132.m128i_i32[0];
            v33 = *(_QWORD *)&Buf2.right;
            right = v132.m128i_i32[2];
            if ( Buf2.left > v132.m128i_i32[0] )
            {
              left = Buf2.left;
            }
            Buf1 = 0LL;
            if ( Buf2.right < v132.m128i_i32[2] )
            {
              right = Buf2.right;
            }
            v125 = left;
            Buf1.m128i_i32[0] = left;
            a = right;
            Buf1.m128i_i32[2] = right;
            if ( left < right )
            {
              v71 = HIDWORD(v132.m128i_i64[0]);
              if ( Buf2.top > v132.m128i_i32[1] )
              {
                LODWORD(v71) = Buf2.top;
              }
              bottom = HIDWORD(v132.m128i_i64[1]);
              Buf1.m128i_i32[1] = v71;
              if ( Buf2.bottom < v132.m128i_i32[3] )
              {
                bottom = (unsigned int)Buf2.bottom;
              }
              v132.m128i_i64[0] = bottom;
              Buf1.m128i_i32[3] = bottom;
              if ( (int)v71 < (int)bottom )
              {
                if ( !memcmp(&Buf1, &Buf2, 0x10uLL) )
                {
                  v33 = *(_QWORD *)&Buf2.right;
                }
                else
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
                    || (LOBYTE(v82) = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    LOBYTE(v82) = 0;
                  }
                  v120 = v82;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v8 = 1;
                  }
                  if ( (_BYTE)v82 || v8 )
                  {
                    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v82, 0LL, v31);
                    WPP_RECORDER_AND_TRACE_SF_dddddddd(
                      WPP_GLOBAL_Control->Logger,
                      v120,
                      v8,
                      *(void **)(UserSessionState + 70528),
                      5u,
                      0x15u,
                      0xFu,
                      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                      v125,
                      v71,
                      a,
                      v132.m128i_i32[0],
                      v34,
                      Buf2.top,
                      Buf2.right,
                      Buf2.bottom);
                  }
                  v34 = Buf1.m128i_i64[0];
                  v33 = _mm_srli_si128(Buf1, 8).m128i_u64[0];
                }
              }
            }
            v35 = a3;
            LOWORD(v128) = 0;
            v18 = HIDWORD(v34) - *(_DWORD *)(*((_QWORD *)a3 + 5) + 92LL);
          }
          else
          {
            v33 = *(_QWORD *)&Buf2.right;
            LODWORD(v34) = Buf2.left;
            v35 = a3;
          }
          v36 = (_DWORD *)*((_QWORD *)v35 + 5);
          v37 = v34 - v36[22];
          v38 = v36[24] - v33;
          v39 = v36[25] - HIDWORD(v33);
          a = v39;
          v40 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v41 = 0;
            LOBYTE(v31) = 0;
          }
          else
          {
            LOBYTE(v31) = 1;
            v41 = 0;
          }
          v112 = v31;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v41 = 1;
          }
          v119 = v41;
          if ( (_BYTE)v31 || (v31 = 0LL, v41) )
          {
            v93 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v31);
            WPP_RECORDER_AND_TRACE_SF_ddddd(
              WPP_GLOBAL_Control->Logger,
              v112,
              v119,
              *(void **)(v93 + 70528),
              v106,
              v107,
              v108,
              v109);
            v39 = a;
            v40 = &WPP_GLOBAL_Control;
            v35 = a3;
          }
          if ( !a5 )
          {
            v121 = *(_BYTE *)(*((_QWORD *)v35 + 5) + 31LL);
            if ( (v121 & 0x21) != 0 )
            {
              if ( *(_BYTE *)(a1 + 24) )
              {
                v37 = *(_DWORD *)(a1 + 28);
                v38 = *(_DWORD *)(a1 + 32);
                WindowDpiLastNotify = *(_DWORD *)(a1 + 40);
                a = *(_DWORD *)(a1 + 36);
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
                  || (LOBYTE(v40) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v40) = 0;
                }
                v122 = (char)v40;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v94 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v94 = 0;
                }
                v117 = v94;
                if ( (_BYTE)v40 || v94 )
                {
                  v95 = *(_QWORD *)v35;
                  v96 = "Maximized";
                  if ( (*(_BYTE *)(*((_QWORD *)v35 + 5) + 31LL) & 1) == 0 )
                  {
                    v96 = "Minimized";
                  }
                  v132.m128i_i64[0] = (__int64)v96;
                  v97 = W32GetUserSessionState("Minimized", v40, &WPP_RECORDER_INITIALIZED, 0LL);
                  HIDWORD(v111) = v132.m128i_i32[1];
                  HIDWORD(v110) = HIDWORD(v95);
                  WPP_RECORDER_AND_TRACE_SF_qsdddd(
                    WPP_GLOBAL_Control->Logger,
                    v122,
                    v117,
                    *(void **)(v97 + 70528),
                    v106,
                    v107,
                    v108,
                    v109);
                }
              }
              else
              {
                v98 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
                  || (v99 = 1, WPP_GLOBAL_Control->Level < 2u) )
                {
                  v99 = 0;
                }
                v118 = v99;
                v127 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v99 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v100 = *(_QWORD *)v35;
                  LOBYTE(v98) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v101 = *(void **)(W32GetUserSessionState(v98, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL)
                                  + 70528);
                  v102 = "Maximized";
                  if ( (v121 & 1) == 0 )
                  {
                    v102 = "Minimized";
                  }
                  WPP_RECORDER_AND_TRACE_SF_qs(
                    WPP_GLOBAL_Control->Logger,
                    v118,
                    v127,
                    v101,
                    2u,
                    0x15u,
                    0x12u,
                    (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                    v100,
                    v102);
                }
              }
            }
            else
            {
              *(_DWORD *)(a1 + 28) = v37;
              *(_DWORD *)(a1 + 32) = v38;
              *(_DWORD *)(a1 + 36) = v39;
              *(_DWORD *)(a1 + 40) = WindowDpiLastNotify;
              *(_BYTE *)(a1 + 24) = 1;
            }
          }
          WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a3, (__int64)v40, 1, a4);
          v123 = WindowBordersWithDpiAwareness;
          if ( WindowDpiLastNotify == a4 )
          {
            v46 = WindowBordersWithDpiAwareness;
          }
          else
          {
            v83 = WPP_GLOBAL_Control;
            LOBYTE(v44) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
                       && WPP_GLOBAL_Control->Level >= 5u;
            v116 = v44;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v84 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v84 = 0;
            }
            if ( (_BYTE)v44 || v84 )
            {
              v103 = W32GetUserSessionState(v44, WPP_GLOBAL_Control, 0LL, v45);
              LODWORD(v111) = a4;
              LODWORD(v110) = WindowDpiLastNotify;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v116,
                v84,
                *(void **)(v103 + 70528),
                5u,
                0x15u,
                0x13u,
                (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                v110,
                v111);
            }
            v85 = GetWindowBordersWithDpiAwareness(a3, (__int64)v83, 1, WindowDpiLastNotify);
            v46 = v123;
            v86 = v85;
            v37 = EngMulDiv(v37, v123, v85);
            v38 = EngMulDiv(v38, v123, v86);
            a = EngMulDiv(a, v123, v86);
          }
          v47 = v46 - (__int16)v128;
          if ( v47 <= 0 )
          {
            v47 = 0;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
            || (LOBYTE(v43) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v43) = 0;
          }
          v113 = v43;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v48 = 0;
          }
          if ( (_BYTE)v43 || v48 )
          {
            v104 = W32GetUserSessionState(WPP_GLOBAL_Control, v43, 0LL, v45);
            LODWORD(v111) = v47;
            LODWORD(v110) = v123;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v113,
              v48,
              *(void **)(v104 + 70528),
              5u,
              0x15u,
              0x14u,
              (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
              v110,
              v111);
          }
          v49 = v128;
          v50 = v37 - (__int16)v128;
          v51 = v50;
          if ( v50 <= 0 )
          {
            v51 = 0;
          }
          if ( v47 < v51 )
          {
            LOWORD(v50) = v47;
            LOWORD(v128) = v47;
          }
          else if ( v50 <= 0 )
          {
            LOWORD(v50) = 0;
            LOWORD(v128) = 0;
          }
          else
          {
            LOWORD(v128) = v50;
          }
          v52 = v38 - v49;
          v53 = v52;
          if ( v52 <= 0 )
          {
            v53 = 0;
          }
          if ( v47 < v53 )
          {
            LOWORD(v52) = v47;
            WORD1(v128) = v47;
          }
          else if ( v52 <= 0 )
          {
            LOWORD(v52) = 0;
            WORD1(v128) = 0;
          }
          else
          {
            WORD1(v128) = v52;
          }
          v54 = v18 - v49;
          v55 = v54;
          if ( v54 <= 0 )
          {
            v55 = 0;
          }
          if ( v47 >= v55 )
          {
            if ( v54 > 0 )
            {
              WORD2(v128) = v54;
            }
            else
            {
              LOWORD(v54) = 0;
              WORD2(v128) = 0;
            }
          }
          else
          {
            LOWORD(v54) = v47;
            WORD2(v128) = v47;
          }
          v56 = a - v49;
          v57 = v56;
          if ( v56 <= 0 )
          {
            v57 = 0;
          }
          if ( v47 >= v57 )
          {
            if ( v56 <= 0 )
            {
              LOWORD(v47) = 0;
              HIWORD(v128) = 0;
            }
            else
            {
              LOWORD(v47) = v56;
              HIWORD(v128) = v56;
            }
          }
          else
          {
            HIWORD(v128) = v47;
          }
          if ( a5 == 1 && PtiCurrent() && *((_QWORD *)PtiCurrent() + 61) )
          {
            v58 = PtiCurrent();
            v59 = a3;
            if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)v58 + 61) + 8LL) + 64LL) & 1) != 0 )
            {
              v60 = *((_QWORD *)a3 + 5);
              if ( (*(_DWORD *)(v60 + 288) & 0x4000000F) == 0x40000000 )
              {
                ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v60 + 284));
                v79 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                v115 = v79;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v80 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v80 = 0;
                }
                if ( v79 || v80 )
                {
                  v105 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, 0LL, v78);
                  LODWORD(v110) = ScaledLogPixels;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v115,
                    v80,
                    *(void **)(v105 + 70528),
                    5u,
                    0x15u,
                    0x15u,
                    (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
                    v110);
                }
                LOWORD(v128) = EngMulDiv((__int16)v50, ScaledLogPixels, 96);
                WORD2(v128) = EngMulDiv((__int16)v54, ScaledLogPixels, 96);
                WORD1(v128) = EngMulDiv((__int16)v52, ScaledLogPixels, 96);
                v81 = EngMulDiv((__int16)v47, ScaledLogPixels, 96);
                v59 = a3;
                HIWORD(v128) = v81;
              }
            }
          }
          else
          {
            v59 = a3;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
            || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v61 = 0;
          }
          v62 = &WPP_RECORDER_INITIALIZED;
          v114 = v61;
          v124 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v62) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            v63 = W32GetUserSessionState(v62, v59, 0LL, v45);
            v64 = "Dwm";
            if ( a5 != 1 )
            {
              v64 = "Win32k";
            }
            WPP_RECORDER_AND_TRACE_SF_sqddddd(
              WPP_GLOBAL_Control->Logger,
              v114,
              v124,
              *(void **)(v63 + 70528),
              v106,
              v107,
              v108,
              v109,
              v64);
          }
          v20 = v128;
          goto LABEL_13;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
          || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v65 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v13 = 0;
        }
        if ( v65 || v13 )
        {
          v66 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23, v24) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v65,
            v13,
            v66,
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
          || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v19 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v13 = 0;
        }
        if ( v19 || v13 )
        {
          v91 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16, v17) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v13,
            v91,
            5u,
            0x15u,
            0xDu,
            (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
        }
      }
      v20 = 0LL;
LABEL_13:
      *a2 = v20;
      return a2;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
      || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v76 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      v18 = 0;
    }
    else
    {
      v18 = 0;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v77 = 1;
        goto LABEL_119;
      }
    }
    v77 = 0;
LABEL_119:
    if ( v76 || v77 )
    {
      v90 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v74, v75);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v76,
        v77,
        *(void **)(v90 + 70528),
        5u,
        0x15u,
        0xCu,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
    }
    v6 = a3;
    goto LABEL_15;
  }
  v87 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100000) == 0
    || (v88 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v88 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v87 = 0;
  }
  if ( v88 || v87 )
  {
    v89 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v88,
      v87,
      *(void **)(v89 + 70528),
      5u,
      0x15u,
      0xBu,
      (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids);
  }
  *a2 = v128;
  return a2;
}
