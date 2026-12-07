/*
 * XREFs of ?UpdateActionForFullScreenWindow@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     _lambda_f6342d8231bbc0d051acb947e9cc99c6_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_sddddd
 */

void __fastcall AdvancedWindowPos::UpdateActionForFullScreenWindow(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  char v3; // di
  char v4; // bl
  char v5; // si
  char v6; // bl
  struct CHECKPOINT *IfValid; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // esi
  char v12; // bl
  char v13; // r14
  __int64 UserSessionState; // rax
  char v15; // bl
  char v16; // r14
  __int64 v17; // rax
  char v18; // bl
  char v19; // r14
  __int64 v20; // rax
  char v21; // bl
  char v22; // r14
  __int64 v23; // rax
  char v24; // bl
  char v25; // r14
  __int64 v26; // rax
  LONG v27; // eax
  CMonitorTopology *v28; // rcx
  __int64 v29; // r9
  const struct CMonitorTopology::MonitorData *v30; // r8
  __m128i v31; // xmm6
  WPP_TRACE_CONTROL_BLOCK *v32; // rdx
  char v33; // r12
  int v34; // r14d
  __int64 v35; // rcx
  int v36; // r13d
  int v37; // r15d
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *StateString; // rax
  void *v42; // r9
  char v43; // bl
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  char v48; // bl
  __int64 v49; // rax
  char v50; // bl
  __int64 v51; // rax
  __int64 v52; // [rsp+28h] [rbp-69h]
  __int64 v53; // [rsp+30h] [rbp-61h]
  __int64 v54; // [rsp+38h] [rbp-59h]
  __int64 v55; // [rsp+40h] [rbp-51h]
  struct CHECKPOINT *v56; // [rsp+78h] [rbp-19h]
  struct tagRECT v57; // [rsp+88h] [rbp-9h] BYREF
  char v58; // [rsp+F8h] [rbp+67h]
  struct tagWND *v59; // [rsp+100h] [rbp+6Fh] BYREF
  int v60; // [rsp+108h] [rbp+77h]
  const struct CMonitorTopology::MonitorData *v61; // [rsp+110h] [rbp+7Fh] BYREF

  v59 = a2;
  v3 = 1;
  v4 = *(_BYTE *)(*((_QWORD *)this + 5) + 31LL);
  v5 = v4 & 1;
  v6 = v4 & 0x20;
  IfValid = CHECKPOINT::GetIfValid(this);
  v56 = IfValid;
  v10 = *(unsigned int *)v59;
  if ( (*(_DWORD *)v59 & 0x106) == 0x100 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      v11 = *((_DWORD *)v59 + 10);
      if ( !v11 )
      {
        if ( (v10 & 0x40) != 0 )
        {
          return;
        }
        if ( v6 && IfValid )
        {
          if ( (*((_DWORD *)IfValid + 4) & 2) != 0 )
          {
            v11 = 1;
            v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8, v9);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v12,
                v13,
                *(void **)(UserSessionState + 70528),
                4u,
                4u,
                0x8Fu,
                (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
            }
            *((_DWORD *)v59 + 10) = 1;
          }
          else
          {
            v11 = 0;
            v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8, v9);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v15,
                v16,
                *(void **)(v17 + 70528),
                4u,
                4u,
                0x90u,
                (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
            }
          }
        }
      }
    }
    else if ( v5 )
    {
      v11 = 1;
      *((_DWORD *)v59 + 10) = 1;
      *(_DWORD *)v59 |= 0x20u;
      v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 70528),
          4u,
          4u,
          0x8Cu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    else if ( v6 )
    {
      v11 = 2;
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 70528),
          4u,
          4u,
          0x8Du,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    else
    {
      v11 = 0;
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 70528),
          4u,
          4u,
          0x8Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    v27 = *((_DWORD *)v59 + 25);
    v28 = (CMonitorTopology *)*((_QWORD *)v59 + 21);
    v57.top = *((_DWORD *)v59 + 26);
    v57.bottom = v57.top;
    v57.left = v27;
    v57.right = v27;
    v61 = CMonitorTopology::MonitorDataFromRect(v28, &v57, 2uLL, 0x12u);
    v30 = v61;
    v31 = *(__m128i *)((char *)v61 + 8);
    v32 = WPP_GLOBAL_Control;
    v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v34 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 12));
    v35 = (unsigned int)_mm_cvtsi128_si32(v31);
    v36 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 4));
    v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v37 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 8));
    v60 = v35;
    if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(v35, WPP_GLOBAL_Control, v61, v29);
      StateString = AdvancedWindowPos::GetStateString(v11, v39, v40, *(_QWORD *)(v38 + 70528));
      WPP_RECORDER_AND_TRACE_SF_sddddd(WPP_GLOBAL_Control->Logger, v33, v58, v42, v52, v53, v54, v55, StateString);
      LODWORD(v35) = v60;
    }
    *(_QWORD *)&v57.left = &v59;
    *(_QWORD *)&v57.right = &v61;
    if ( v11 == 2 )
    {
      if ( v56 && (*((_DWORD *)v56 + 4) & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v30, v29);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v43,
            *(void **)(v44 + 70528),
            4u,
            4u,
            0x92u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
      else
      {
        *(_DWORD *)v59 |= 0x60u;
        *((_DWORD *)v59 + 1) |= 0x10u;
        *((_DWORD *)v59 + 10) = 2;
        *(__m128i *)((char *)v59 + 44) = v31;
        lambda_f6342d8231bbc0d051acb947e9cc99c6_::operator()(&v57);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v45, v46, v47);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v48,
            *(void **)(v49 + 70528),
            4u,
            4u,
            0x93u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
    }
    else
    {
      *(_DWORD *)v59 |= 6u;
      *((_DWORD *)v59 + 3) = v35;
      *((_DWORD *)v59 + 4) = v36;
      *((_DWORD *)v59 + 5) = v37 - v35;
      *((_DWORD *)v59 + 6) = v34 - v36;
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v30, v29);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v50,
            *(void **)(v51 + 70528),
            4u,
            4u,
            0x94u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
      else
      {
        lambda_f6342d8231bbc0d051acb947e9cc99c6_::operator()(&v57);
      }
    }
  }
}
