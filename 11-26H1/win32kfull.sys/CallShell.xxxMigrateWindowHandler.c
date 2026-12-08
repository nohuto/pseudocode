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
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // r15
  char v21; // di
  char v22; // si
  const char *v23; // rbx
  __int64 UserSessionState; // rax
  char v25; // r13
  char v26; // r12
  int v27; // r14d
  int v28; // edi
  int v29; // esi
  int v30; // ebx
  __int64 v31; // rax
  char v32; // r13
  char v33; // r12
  LONG top; // r14d
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v38; // rax
  char v39; // r14
  char v40; // si
  int v41; // ebx
  int v42; // edi
  __int64 v43; // rax
  char v44; // r13
  char v45; // r12
  LONG v46; // r14d
  LONG v47; // edi
  LONG v48; // esi
  LONG v49; // ebx
  __int64 v50; // rax
  __int64 v51; // rdx
  char v52; // bl
  __int64 v53; // rax
  int v54; // ebx
  char v55; // bl
  __int64 v56; // rax
  _DWORD *v57; // rcx
  char v58; // si
  char v59; // r14
  const char *v60; // rdi
  __int64 v61; // rax
  __m128i v63; // xmm6
  char v64; // bl
  int v65; // r12d
  int v66; // r13d
  char v67; // si
  int v68; // r14d
  int v69; // edi
  __int64 v70; // rax
  __int64 v71; // rdx
  BOOL v72; // esi
  BOOL v73; // eax
  int v74; // eax
  int v75; // ebx
  char v76; // di
  __int64 v77; // rax
  char v78; // bl
  void *v79; // r9
  const char *v80; // rax
  char v81; // di
  __int64 v82; // rax
  __int64 v83; // [rsp+48h] [rbp-C0h]
  __int64 v84; // [rsp+50h] [rbp-B8h]
  __int64 v85; // [rsp+58h] [rbp-B0h]
  __int64 v86; // [rsp+60h] [rbp-A8h]
  __int64 v87; // [rsp+68h] [rbp-A0h]
  __int64 rcSrc2; // [rsp+70h] [rbp-98h]
  RECT rcSrc2_8; // [rsp+78h] [rbp-90h] BYREF
  RECT rcSrc1; // [rsp+88h] [rbp-80h] BYREF
  __m128i *v91; // [rsp+98h] [rbp-70h]
  tagRECT rcDst; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-50h] BYREF
  int v94; // [rsp+C0h] [rbp-48h]
  int v95; // [rsp+C8h] [rbp-40h]
  int v96; // [rsp+CCh] [rbp-3Ch]
  __int128 v97; // [rsp+D0h] [rbp-38h]
  unsigned __int16 v98; // [rsp+E0h] [rbp-28h]
  struct tagRECT v99; // [rsp+E4h] [rbp-24h]
  RECT v100; // [rsp+F4h] [rbp-14h]
  unsigned __int16 v101; // [rsp+104h] [rbp-4h]
  __m128i v102; // [rsp+108h] [rbp+0h]
  int v103; // [rsp+118h] [rbp+10h]
  __m128i v104; // [rsp+128h] [rbp+20h] BYREF

  v91 = a8;
  *a9 = 3;
  *a8 = 0LL;
  *(_QWORD *)&rcSrc1.left = a9;
  *(_QWORD *)&rcSrc2_8.left = a10;
  v14 = *WindowMargins::ReduceRect((WindowMargins *)&rcDst, a1, a6, (const struct tagRECT *)a5);
  v15 = *(_QWORD *)&a1[2].right;
  v104 = (__m128i)v14;
  v16 = (*(_DWORD *)(v15 + 288) >> 8) & 0x1FF;
  if ( v16 )
  {
    ScaleDPIRect(&v104, &v104, a5, v16, *a3, *a4);
    v14 = (struct tagRECT)v104;
  }
  memset_0(&v93, 0, 0x68uLL);
  v17 = *(_OWORD *)a3;
  v93 = *(_QWORD *)&a1->left;
  v96 = *a10;
  v97 = v17;
  v94 = 3;
  v95 = a2;
  v18 = *(_QWORD *)(a7 + 40);
  v98 = a5;
  v99 = v14;
  v100 = *(RECT *)(v18 + 44);
  v101 = *(_WORD *)(v18 + 60);
  v102 = 0LL;
  v103 = 3;
  v19 = 0LL;
  v20 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a2 )
    {
      v23 = "programmatic";
      if ( a2 != 1 )
      {
        v23 = "restore from minimize";
      }
    }
    else
    {
      v23 = "recalc";
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0x1Cu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v93,
      v23);
  }
  v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v26 = 0;
  }
  if ( v25 || v26 )
  {
    v27 = DWORD1(v97);
    v28 = HIDWORD(v97);
    v29 = v97;
    v30 = DWORD2(v97);
    v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(v84) = v27;
    LODWORD(v83) = v29;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      *(void **)(v31 + 70528),
      5u,
      4u,
      0x1Du,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v83,
      v84,
      v30,
      v28,
      v30 - v29,
      v28 - v27);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v32 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v33 = 0;
  }
  if ( v32 || v33 )
  {
    top = v100.top;
    bottom = v100.bottom;
    left = v100.left;
    right = v100.right;
    v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(rcSrc2) = bottom - top;
    LODWORD(v87) = right - left;
    LODWORD(v86) = bottom;
    LODWORD(v85) = right;
    LODWORD(v84) = top;
    LODWORD(v83) = left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      *(void **)(v38 + 70528),
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v83,
      v84,
      v85,
      v86,
      v87,
      rcSrc2);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v39 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v40 = 0;
  }
  if ( v39 || v40 )
  {
    v41 = v101;
    v42 = v98;
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(v84) = v41;
    LODWORD(v83) = v42;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      *(void **)(v43 + 70528),
      5u,
      4u,
      0x1Fu,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v83,
      v84);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v44 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v45 = 0;
  }
  if ( v44 || v45 )
  {
    v46 = v99.top;
    v47 = v99.bottom;
    v48 = v99.left;
    v49 = v99.right;
    v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
    LODWORD(rcSrc2) = v47 - v46;
    LODWORD(v87) = v49 - v48;
    LODWORD(v86) = v47;
    LODWORD(v85) = v49;
    LODWORD(v84) = v46;
    LODWORD(v83) = v48;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v44,
      v45,
      *(void **)(v50 + 70528),
      5u,
      4u,
      0x20u,
      (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
      v83,
      v84,
      v85,
      v86,
      v87,
      rcSrc2);
  }
  if ( anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v93, 0) )
  {
    v54 = v103;
    if ( v103 != 2 )
    {
      if ( v103 > 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v20 = 0;
        }
        v81 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          LODWORD(v83) = v54;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v20,
            v81,
            *(void **)(v82 + 70528),
            2u,
            4u,
            0x23u,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v83);
        }
        return 0;
      }
      v57 = *(_DWORD **)&rcSrc2_8.left;
      **(_DWORD **)&rcSrc1.left = v103;
      *v57 = v96;
      if ( v54 == 3 )
      {
        v63 = v102;
        rcSrc2_8 = v100;
        rcSrc1 = (RECT)v102;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v64 = 0;
        }
        v65 = _mm_cvtsi128_si32(v102);
        v66 = _mm_cvtsi128_si32(_mm_srli_si128(v102, 12));
        v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v68 = _mm_cvtsi128_si32(_mm_srli_si128(v102, 4));
        v69 = _mm_cvtsi128_si32(_mm_srli_si128(v102, 8));
        if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v70 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          LODWORD(rcSrc2) = v66 - v68;
          LODWORD(v87) = v69 - v65;
          LODWORD(v86) = v66;
          LODWORD(v85) = v69;
          LODWORD(v84) = v68;
          LODWORD(v83) = v65;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v64,
            v67,
            *(void **)(v70 + 70528),
            4u,
            4u,
            0x25u,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v83,
            v84,
            v85,
            v86,
            v87,
            rcSrc2);
        }
        rcDst = 0LL;
        v72 = IsRectEmptyInl(&rcSrc1);
        if ( v72
          || (v73 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2_8), v71 = 0LL, !v73)
          || (v74 = memcmp(&rcDst, &rcSrc1, (unsigned int)(v72 + 16)), v71 = 0LL, v74) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v20 = v71;
          }
          v78 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v79 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v71) + 70528);
            v80 = "rect is empty";
            if ( !v72 )
            {
              v80 = "rect not contained by work area";
            }
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v20,
              v78,
              v79,
              2u,
              4u,
              0x26u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
              v80);
          }
          return 0;
        }
        v75 = v65 == rcSrc2_8.left;
        if ( v68 == rcSrc2_8.top )
        {
          ++v75;
        }
        if ( v69 == rcSrc2_8.right )
        {
          ++v75;
        }
        if ( v66 == rcSrc2_8.bottom )
        {
          ++v75;
        }
        if ( (unsigned int)(v75 - 2) > 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v20 = 0;
          }
          v76 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v77 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            LODWORD(v83) = v75;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v20,
              v76,
              *(void **)(v77 + 70528),
              2u,
              4u,
              0x27u,
              (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
              v83);
          }
          return 0;
        }
        *v91 = v63;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v58 = 0;
        }
        v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          if ( v54 )
          {
            v60 = "maximized";
            if ( v54 != 1 )
            {
              v60 = "minimized";
            }
          }
          else
          {
            v60 = "restored";
          }
          v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v58,
            v59,
            *(void **)(v61 + 70528),
            4u,
            4u,
            0x24u,
            (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids,
            v60);
        }
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < (unsigned __int8)v103 )
    {
      v20 = 0;
    }
    v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v55,
        *(void **)(v56 + 70528),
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
      || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v52 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v52 || v20 )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v52,
        v20,
        *(void **)(v53 + 70528),
        5u,
        4u,
        0x21u,
        (GUID *)&WPP_18cc7ebaf86e32d8cec05f14885981bd_Traceguids);
    }
  }
  return 0;
}
