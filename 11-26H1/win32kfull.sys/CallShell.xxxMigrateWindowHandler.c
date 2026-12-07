/*
 * XREFs of ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 * Callers:
 *     ?xxxMigrateArrangedRect@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAW4State@AdvancedWindowPos@@PEAKPEAU_WINDOW_ACTION@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     IntersectRect
 *     memcmp
 *     memset_0
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall CallShell::xxxMigrateWindowHandler(
        struct tagRECT *a1,
        int a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 a5,
        struct tagWND *a6,
        __int64 a7,
        __m128i *a8,
        _DWORD *a9,
        int *a10)
{
  struct tagRECT v14; // xmm6
  __int64 v15; // rax
  unsigned __int16 v16; // r9
  __int64 v17; // r9
  __int128 v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // r15
  char v22; // di
  char v23; // si
  const char *v24; // rbx
  __int64 UserSessionState; // rax
  char v26; // r13
  char v27; // r12
  int v28; // r14d
  int v29; // edi
  int v30; // esi
  int v31; // ebx
  __int64 v32; // rax
  char v33; // r13
  char v34; // r12
  LONG top; // r14d
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v39; // rax
  char v40; // r14
  char v41; // si
  int v42; // ebx
  int v43; // edi
  __int64 v44; // rax
  char v45; // r13
  char v46; // r12
  LONG v47; // r14d
  LONG v48; // edi
  LONG v49; // esi
  LONG v50; // ebx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  char v55; // bl
  __int64 v56; // rax
  int v57; // ebx
  char v58; // bl
  __int64 v59; // rax
  _DWORD *v60; // rcx
  char v61; // si
  char v62; // r14
  const char *v63; // rdi
  __int64 v64; // rax
  __m128i v66; // xmm6
  char v67; // bl
  int v68; // r12d
  int v69; // r13d
  char v70; // si
  int v71; // r14d
  int v72; // edi
  __int64 v73; // rax
  __int64 v74; // rdx
  BOOL v75; // esi
  __int64 v76; // r8
  __int64 v77; // r9
  BOOL v78; // eax
  int v79; // eax
  int v80; // ebx
  char v81; // di
  __int64 v82; // rax
  char v83; // bl
  void *v84; // r9
  const char *v85; // rax
  char v86; // di
  __int64 v87; // rax
  __int64 v88; // [rsp+48h] [rbp-C0h]
  __int64 v89; // [rsp+50h] [rbp-B8h]
  __int64 v90; // [rsp+58h] [rbp-B0h]
  __int64 v91; // [rsp+60h] [rbp-A8h]
  __int64 v92; // [rsp+68h] [rbp-A0h]
  __int64 rcSrc2; // [rsp+70h] [rbp-98h]
  RECT rcSrc2_8; // [rsp+78h] [rbp-90h] BYREF
  RECT rcSrc1; // [rsp+88h] [rbp-80h] BYREF
  __m128i *v96; // [rsp+98h] [rbp-70h]
  tagRECT rcDst; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v98; // [rsp+B8h] [rbp-50h] BYREF
  int v99; // [rsp+C0h] [rbp-48h]
  int v100; // [rsp+C8h] [rbp-40h]
  int v101; // [rsp+CCh] [rbp-3Ch]
  __int128 v102; // [rsp+D0h] [rbp-38h]
  unsigned __int16 v103; // [rsp+E0h] [rbp-28h]
  struct tagRECT v104; // [rsp+E4h] [rbp-24h]
  RECT v105; // [rsp+F4h] [rbp-14h]
  unsigned __int16 v106; // [rsp+104h] [rbp-4h]
  __m128i v107; // [rsp+108h] [rbp+0h]
  int v108; // [rsp+118h] [rbp+10h]
  __m128i v109; // [rsp+128h] [rbp+20h] BYREF

  v96 = a8;
  *a9 = 3;
  *a8 = 0LL;
  *(_QWORD *)&rcSrc1.left = a9;
  *(_QWORD *)&rcSrc2_8.left = a10;
  v14 = *WindowMargins::ReduceRect((WindowMargins *)&rcDst, a1, a6, (const struct tagRECT *)a5);
  v15 = *(_QWORD *)&a1[2].right;
  v109 = (__m128i)v14;
  v16 = (*(_DWORD *)(v15 + 288) >> 8) & 0x1FF;
  if ( v16 )
  {
    ScaleDPIRect(&v109, &v109, a5, v16, *a3, *a4);
    v14 = (struct tagRECT)v109;
  }
  memset_0(&v98, 0, 0x68uLL);
  v18 = *(_OWORD *)a3;
  v98 = *(_QWORD *)&a1->left;
  v101 = *a10;
  v102 = v18;
  v99 = 3;
  v100 = a2;
  v19 = *(_QWORD *)(a7 + 40);
  v103 = a5;
  v104 = v14;
  v105 = *(RECT *)(v19 + 44);
  v106 = *(_WORD *)(v19 + 60);
  v107 = 0LL;
  v108 = 3;
  v20 = 0LL;
  v21 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = 0;
  }
  v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a2 )
    {
      v24 = "programmatic";
      if ( a2 != 1 )
      {
        v24 = "restore from minimize";
      }
    }
    else
    {
      v24 = "recalc";
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, v17);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x1Cu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v98,
      v24);
  }
  v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v27 = 0;
  }
  if ( v26 || v27 )
  {
    v28 = DWORD1(v102);
    v29 = HIDWORD(v102);
    v30 = v102;
    v31 = DWORD2(v102);
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, &WPP_RECORDER_INITIALIZED, v17);
    LODWORD(v89) = v28;
    LODWORD(v88) = v30;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v32 + 70528),
      5u,
      4u,
      0x1Du,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v88,
      v89,
      v31,
      v29,
      v31 - v30,
      v29 - v28);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v33 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v34 = 0;
  }
  if ( v33 || v34 )
  {
    top = v105.top;
    bottom = v105.bottom;
    left = v105.left;
    right = v105.right;
    v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, &WPP_RECORDER_INITIALIZED, v17);
    LODWORD(rcSrc2) = bottom - top;
    LODWORD(v92) = right - left;
    LODWORD(v91) = bottom;
    LODWORD(v90) = right;
    LODWORD(v89) = top;
    LODWORD(v88) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v33,
      v34,
      *(void **)(v39 + 70528),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v88,
      v89,
      v90,
      v91,
      v92,
      rcSrc2);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v40 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v41 = 0;
  }
  if ( v40 || v41 )
  {
    v42 = v106;
    v43 = v103;
    v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, &WPP_RECORDER_INITIALIZED, v17);
    LODWORD(v89) = v42;
    LODWORD(v88) = v43;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v40,
      v41,
      *(void **)(v44 + 70528),
      5u,
      4u,
      0x1Fu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v88,
      v89);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v45 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v46 = 0;
  }
  if ( v45 || v46 )
  {
    v47 = v104.top;
    v48 = v104.bottom;
    v49 = v104.left;
    v50 = v104.right;
    v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, &WPP_RECORDER_INITIALIZED, v17);
    LODWORD(rcSrc2) = v48 - v47;
    LODWORD(v92) = v50 - v49;
    LODWORD(v91) = v48;
    LODWORD(v90) = v50;
    LODWORD(v89) = v47;
    LODWORD(v88) = v49;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v45,
      v46,
      *(void **)(v51 + 70528),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v88,
      v89,
      v90,
      v91,
      v92,
      rcSrc2);
  }
  if ( anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v98, 0) )
  {
    v57 = v108;
    if ( v108 != 2 )
    {
      if ( v108 > 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v21 = 0;
        }
        v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v87 = W32GetUserSessionState(WPP_GLOBAL_Control, v52, v53, v54);
          LODWORD(v88) = v57;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v21,
            v86,
            *(void **)(v87 + 70528),
            2u,
            4u,
            0x23u,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v88);
        }
        return 0;
      }
      v60 = *(_DWORD **)&rcSrc2_8.left;
      **(_DWORD **)&rcSrc1.left = v108;
      *v60 = v101;
      if ( v57 == 3 )
      {
        v66 = v107;
        rcSrc2_8 = v105;
        rcSrc1 = (RECT)v107;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v67 = 0;
        }
        v68 = _mm_cvtsi128_si32(v107);
        v69 = _mm_cvtsi128_si32(_mm_srli_si128(v107, 12));
        v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v71 = _mm_cvtsi128_si32(_mm_srli_si128(v107, 4));
        v72 = _mm_cvtsi128_si32(_mm_srli_si128(v107, 8));
        if ( v67 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v73 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v53, v54);
          LODWORD(rcSrc2) = v69 - v71;
          LODWORD(v92) = v72 - v68;
          LODWORD(v91) = v69;
          LODWORD(v90) = v72;
          LODWORD(v89) = v71;
          LODWORD(v88) = v68;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v67,
            v70,
            *(void **)(v73 + 70528),
            4u,
            4u,
            0x25u,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v88,
            v89,
            v90,
            v91,
            v92,
            rcSrc2);
        }
        rcDst = 0LL;
        v75 = IsRectEmptyInl(&rcSrc1);
        if ( v75
          || (v78 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2_8), v74 = 0LL, !v78)
          || (v79 = memcmp(&rcDst, &rcSrc1, (unsigned int)(v75 + 16)), v74 = 0LL, v79) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v21 = v74;
          }
          v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v84 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v74, v76, v77) + 70528);
            v85 = "rect is empty";
            if ( !v75 )
            {
              v85 = "rect not contained by work area";
            }
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v21,
              v83,
              v84,
              2u,
              4u,
              0x26u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
              v85);
          }
          return 0;
        }
        v80 = v68 == rcSrc2_8.left;
        if ( v71 == rcSrc2_8.top )
        {
          ++v80;
        }
        if ( v72 == rcSrc2_8.right )
        {
          ++v80;
        }
        if ( v69 == rcSrc2_8.bottom )
        {
          ++v80;
        }
        if ( (unsigned int)(v80 - 2) > 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v21 = 0;
          }
          v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v82 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v76, v77);
            LODWORD(v88) = v80;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v21,
              v81,
              *(void **)(v82 + 70528),
              2u,
              4u,
              0x27u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
              v88);
          }
          return 0;
        }
        *v96 = v66;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v61 = 0;
        }
        v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v61 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          if ( v57 )
          {
            v63 = "maximized";
            if ( v57 != 1 )
            {
              v63 = "minimized";
            }
          }
          else
          {
            v63 = "restored";
          }
          v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v52, v53, v54);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v61,
            v62,
            *(void **)(v64 + 70528),
            4u,
            4u,
            0x24u,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v63);
        }
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v108 )
    {
      v21 = 0;
    }
    v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v52, v53, v54);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v58,
        *(void **)(v59 + 70528),
        2u,
        4u,
        0x22u,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v55 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v21 = 0;
    }
    if ( v55 || v21 )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v52, v53, v54);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v55,
        v21,
        *(void **)(v56 + 70528),
        5u,
        4u,
        0x21u,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
    }
  }
  return 0;
}
