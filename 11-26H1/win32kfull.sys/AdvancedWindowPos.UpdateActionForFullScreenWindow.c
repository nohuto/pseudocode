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
  __int64 v8; // rdx
  int v9; // esi
  char v10; // bl
  char v11; // r14
  __int64 UserSessionState; // rax
  char v13; // bl
  char v14; // r14
  __int64 v15; // rax
  char v16; // bl
  char v17; // r14
  __int64 v18; // rax
  char v19; // bl
  char v20; // r14
  __int64 v21; // rax
  char v22; // bl
  char v23; // r14
  __int64 v24; // rax
  LONG v25; // eax
  CMonitorTopology *v26; // rcx
  __m128i v27; // xmm6
  WPP_TRACE_CONTROL_BLOCK *v28; // rdx
  char v29; // r12
  int v30; // r14d
  __int64 v31; // rcx
  int v32; // r13d
  int v33; // r15d
  const char *StateString; // rax
  void *v35; // r9
  char v36; // bl
  __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // bl
  __int64 v40; // rax
  char v41; // bl
  __int64 v42; // rax
  __int64 v43; // [rsp+28h] [rbp-69h]
  __int64 v44; // [rsp+30h] [rbp-61h]
  __int64 v45; // [rsp+38h] [rbp-59h]
  __int64 v46; // [rsp+40h] [rbp-51h]
  struct CHECKPOINT *v47; // [rsp+78h] [rbp-19h]
  struct tagRECT v48; // [rsp+88h] [rbp-9h] BYREF
  char v49; // [rsp+F8h] [rbp+67h]
  struct tagWND *v50; // [rsp+100h] [rbp+6Fh] BYREF
  int v51; // [rsp+108h] [rbp+77h]
  const struct CMonitorTopology::MonitorData *v52; // [rsp+110h] [rbp+7Fh] BYREF

  v50 = a2;
  v3 = 1;
  v4 = *(_BYTE *)(*((_QWORD *)this + 5) + 31LL);
  v5 = v4 & 1;
  v6 = v4 & 0x20;
  IfValid = CHECKPOINT::GetIfValid(this);
  v47 = IfValid;
  v8 = *(unsigned int *)v50;
  if ( (*(_DWORD *)v50 & 0x106) == 0x100 )
  {
    if ( (v8 & 0x20) != 0 )
    {
      v9 = *((_DWORD *)v50 + 10);
      if ( !v9 )
      {
        if ( (v8 & 0x40) != 0 )
        {
          return;
        }
        if ( v6 && IfValid )
        {
          if ( (*((_DWORD *)IfValid + 4) & 2) != 0 )
          {
            v9 = 1;
            v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v10,
                v11,
                *(void **)(UserSessionState + 70528),
                4u,
                4u,
                0x8Fu,
                (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
            }
            *((_DWORD *)v50 + 10) = 1;
          }
          else
          {
            v9 = 0;
            v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v13,
                v14,
                *(void **)(v15 + 70528),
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
      v9 = 1;
      *((_DWORD *)v50 + 10) = 1;
      *(_DWORD *)v50 |= 0x20u;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v18 + 70528),
          4u,
          4u,
          0x8Cu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    else if ( v6 )
    {
      v9 = 2;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70528),
          4u,
          4u,
          0x8Du,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    else
    {
      v9 = 0;
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 70528),
          4u,
          4u,
          0x8Eu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
      }
    }
    v25 = *((_DWORD *)v50 + 25);
    v26 = (CMonitorTopology *)*((_QWORD *)v50 + 21);
    v48.top = *((_DWORD *)v50 + 26);
    v48.bottom = v48.top;
    v48.left = v25;
    v48.right = v25;
    v52 = CMonitorTopology::MonitorDataFromRect(v26, &v48, 2, 0x12u);
    v27 = *(__m128i *)((char *)v52 + 8);
    v28 = WPP_GLOBAL_Control;
    v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v30 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 12));
    v31 = (unsigned int)_mm_cvtsi128_si32(v27);
    v32 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 4));
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v33 = _mm_cvtsi128_si32(_mm_srli_si128(v27, 8));
    v51 = v31;
    if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      W32GetUserSessionState(v31, WPP_GLOBAL_Control);
      StateString = AdvancedWindowPos::GetStateString(v9);
      WPP_RECORDER_AND_TRACE_SF_sddddd(WPP_GLOBAL_Control->Logger, v29, v49, v35, v43, v44, v45, v46, StateString);
      LODWORD(v31) = v51;
    }
    *(_QWORD *)&v48.left = &v50;
    *(_QWORD *)&v48.right = &v52;
    if ( v9 == 2 )
    {
      if ( v47 && (*((_DWORD *)v47 + 4) & 2) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v36,
            *(void **)(v37 + 70528),
            4u,
            4u,
            0x92u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
      else
      {
        *(_DWORD *)v50 |= 0x60u;
        *((_DWORD *)v50 + 1) |= 0x10u;
        *((_DWORD *)v50 + 10) = 2;
        *(__m128i *)((char *)v50 + 44) = v27;
        lambda_f6342d8231bbc0d051acb947e9cc99c6_::operator()(&v48);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v39,
            *(void **)(v40 + 70528),
            4u,
            4u,
            0x93u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
    }
    else
    {
      *(_DWORD *)v50 |= 6u;
      *((_DWORD *)v50 + 3) = v31;
      *((_DWORD *)v50 + 4) = v32;
      *((_DWORD *)v50 + 5) = v33 - v31;
      *((_DWORD *)v50 + 6) = v30 - v32;
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            v41,
            *(void **)(v42 + 70528),
            4u,
            4u,
            0x94u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
      else
      {
        lambda_f6342d8231bbc0d051acb947e9cc99c6_::operator()(&v48);
      }
    }
  }
}
