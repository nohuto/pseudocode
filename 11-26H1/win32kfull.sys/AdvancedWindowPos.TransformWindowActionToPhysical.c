/*
 * XREFs of ?TransformWindowActionToPhysical@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?LogicalToPhysicalDPIRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEAU3@K@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

void __fastcall AdvancedWindowPos::TransformWindowActionToPhysical(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  unsigned int v5; // r14d
  int v6; // ecx
  int v7; // eax
  char v8; // bl
  char v9; // r13
  int v10; // edi
  int v11; // edx
  int v12; // ebx
  int v13; // r13d
  char v14; // r12
  char v15; // al
  bool v16; // cf
  char v17; // cl
  LONG v18; // eax
  CMonitorTopology *v19; // rcx
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v21; // xmm0
  CMonitorTopology::MonitorData *v22; // rax
  LONG v23; // edx
  int v24; // ecx
  struct tagRECT *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // edx
  __m128i v29; // xmm0
  __int64 v30; // rax
  int v31; // esi
  char v32; // di
  char v33; // bl
  __int64 UserSessionState; // rax
  __int64 v35; // r9
  bool v36; // al
  char v37; // r13
  int v38; // r14d
  int v39; // edi
  int v40; // esi
  int v41; // ebx
  __int64 v42; // rax
  CMonitorTopology::MonitorData *v43; // r13
  LONG v44; // eax
  __m128i *v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  __m128i v48; // xmm0
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rsi
  char v51; // di
  char v52; // bl
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // r9
  char v56; // r13
  int v57; // r14d
  int v58; // edi
  int v59; // esi
  int v60; // ebx
  __int64 v61; // rax
  __int64 v62; // [rsp+40h] [rbp-69h]
  __int64 v63; // [rsp+48h] [rbp-61h]
  __int64 v64; // [rsp+50h] [rbp-59h]
  __int64 v65; // [rsp+58h] [rbp-51h]
  __int64 v66; // [rsp+60h] [rbp-49h]
  __int64 v67; // [rsp+68h] [rbp-41h]
  char v68; // [rsp+70h] [rbp-39h]
  char v69; // [rsp+71h] [rbp-38h]
  struct tagRECT v70; // [rsp+80h] [rbp-29h] BYREF
  int v71; // [rsp+90h] [rbp-19h]
  CMonitorTopology::MonitorData *v72; // [rsp+98h] [rbp-11h]
  int v73; // [rsp+A0h] [rbp-9h]
  int v74; // [rsp+A4h] [rbp-5h]
  int v75; // [rsp+A8h] [rbp-1h]
  struct tagRECT v76; // [rsp+B0h] [rbp+7h] BYREF

  v5 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
  v71 = v5;
  if ( (v5 & 0xF) == 2 )
  {
    return;
  }
  v6 = *(_DWORD *)a2;
  v7 = *((_DWORD *)a2 + 1);
  v8 = *(_DWORD *)a2;
  v9 = v8;
  v10 = *(_DWORD *)a2 & 4;
  v11 = v7 & 0x80;
  v12 = v8 & 2;
  v13 = v9 & 0x40;
  v75 = v11;
  v14 = 1;
  if ( (v7 & 0x200) != 0 )
  {
    v15 = 1;
LABEL_5:
    v17 = 1;
    goto LABEL_6;
  }
  v16 = (v6 & 0x100) != 0;
  v15 = 0;
  v17 = 0;
  if ( v16 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v69 = v17;
  if ( v10 || v12 || v13 || v17 || v11 )
  {
    if ( v15 )
    {
      v18 = *((_DWORD *)a2 + 25);
      v70.top = *((_DWORD *)a2 + 26);
      v70.bottom = v70.top;
      v19 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
      v70.left = v18;
      v70.right = v18;
    }
    else
    {
      IfValid = CHECKPOINT::GetIfValid(this);
      v19 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
      if ( IfValid )
      {
        v21 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v21 = *(struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
      }
      v70 = v21;
    }
    v22 = CMonitorTopology::MonitorDataFromRect(v19, &v70, 2uLL, v5);
    v72 = v22;
    if ( v12 || v10 )
    {
      v23 = *((_DWORD *)a2 + 4);
      v70.left = *((_DWORD *)a2 + 3);
      v70.right = *((_DWORD *)a2 + 5) + v70.left;
      v24 = *((_DWORD *)a2 + 6);
      v70.top = v23;
      v70.bottom = v23 + v24;
      v25 = CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(v22, &v76, (__m128i *)&v70, v5);
      v28 = _mm_cvtsi128_si32(*(__m128i *)v25);
      v29 = _mm_srli_si128(*(__m128i *)v25, 8);
      v30 = HIDWORD(*(_QWORD *)&v25->left);
      v74 = v28;
      v31 = v29.m128i_i32[1] - v30;
      *((_DWORD *)a2 + 3) = v28;
      *((_DWORD *)a2 + 6) = v29.m128i_i32[1] - v30;
      *(_QWORD *)&v70.left = v30;
      *((_DWORD *)a2 + 4) = v30;
      v73 = _mm_cvtsi128_si32(v29) - v28;
      *((_DWORD *)a2 + 5) = v73;
      v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v33 = 0;
      }
      if ( v32 || v33 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v26, v27);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0x6Fu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v74,
          v70.left,
          v73,
          v31);
      }
    }
    if ( v13 )
    {
      *(struct tagRECT *)((char *)a2 + 44) = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(
                                                v72,
                                                &v76,
                                                (__m128i *)((char *)a2 + 44),
                                                v5);
      v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v68 = v36;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v37 = 0;
      }
      if ( v36 || v37 )
      {
        v38 = *((_DWORD *)a2 + 12);
        v39 = *((_DWORD *)a2 + 14);
        v40 = *((_DWORD *)a2 + 11);
        v41 = *((_DWORD *)a2 + 13);
        v42 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, v35);
        LODWORD(v65) = v39;
        LODWORD(v64) = v41;
        LODWORD(v63) = v38;
        LODWORD(v62) = v40;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v68,
          v37,
          *(void **)(v42 + 70528),
          5u,
          4u,
          0x70u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v62,
          v63,
          v64,
          v65,
          v41 - v40,
          v39 - v38);
        v5 = v71;
      }
    }
    v43 = v72;
    if ( v69 )
    {
      v44 = *((_DWORD *)a2 + 26);
      v70.left = *((_DWORD *)a2 + 25);
      v70.right = v70.left;
      v70.top = v44;
      v70.bottom = v44;
      v45 = (__m128i *)CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(v72, &v76, (__m128i *)&v70, v5);
      v48 = *v45;
      v49 = v45->m128i_i64[0];
      v71 = _mm_cvtsi128_si32(*v45);
      v50 = HIDWORD(v49);
      *((_DWORD *)a2 + 26) = v50;
      *((_DWORD *)a2 + 25) = _mm_cvtsi128_si32(v48);
      v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v52 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v52 = 0;
      }
      if ( v51 || v52 )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v46, v47);
        LODWORD(v63) = v50;
        LODWORD(v62) = v71;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v51,
          v52,
          *(void **)(v53 + 70528),
          5u,
          4u,
          0x71u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v62,
          v63);
      }
    }
    if ( v75 )
    {
      *(struct tagRECT *)((char *)a2 + 60) = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(
                                                v43,
                                                &v76,
                                                (__m128i *)((char *)a2 + 60),
                                                v5);
      v56 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v56 || v14 )
      {
        v57 = *((_DWORD *)a2 + 12);
        v58 = *((_DWORD *)a2 + 14);
        v59 = *((_DWORD *)a2 + 11);
        v60 = *((_DWORD *)a2 + 13);
        v61 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v54, v55);
        LODWORD(v67) = v58 - v57;
        LODWORD(v66) = v60 - v59;
        LODWORD(v65) = v58;
        LODWORD(v64) = v60;
        LODWORD(v63) = v57;
        LODWORD(v62) = v59;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v56,
          v14,
          *(void **)(v61 + 70528),
          5u,
          4u,
          0x72u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v62,
          v63,
          v64,
          v65,
          v66,
          v67);
      }
    }
  }
}
