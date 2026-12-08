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
  int v26; // edx
  __m128i v27; // xmm0
  __int64 v28; // rax
  int v29; // esi
  char v30; // di
  char v31; // bl
  __int64 UserSessionState; // rax
  bool v33; // al
  char v34; // r13
  int v35; // r14d
  int v36; // edi
  int v37; // esi
  int v38; // ebx
  __int64 v39; // rax
  CMonitorTopology::MonitorData *v40; // r13
  LONG v41; // eax
  __m128i *v42; // rax
  __m128i v43; // xmm0
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rsi
  char v46; // di
  char v47; // bl
  __int64 v48; // rax
  char v49; // r13
  int v50; // r14d
  int v51; // edi
  int v52; // esi
  int v53; // ebx
  __int64 v54; // rax
  __int64 v55; // [rsp+40h] [rbp-69h]
  __int64 v56; // [rsp+48h] [rbp-61h]
  __int64 v57; // [rsp+50h] [rbp-59h]
  __int64 v58; // [rsp+58h] [rbp-51h]
  __int64 v59; // [rsp+60h] [rbp-49h]
  __int64 v60; // [rsp+68h] [rbp-41h]
  char v61; // [rsp+70h] [rbp-39h]
  char v62; // [rsp+71h] [rbp-38h]
  struct tagRECT v63; // [rsp+80h] [rbp-29h] BYREF
  int v64; // [rsp+90h] [rbp-19h]
  CMonitorTopology::MonitorData *v65; // [rsp+98h] [rbp-11h]
  int v66; // [rsp+A0h] [rbp-9h]
  int v67; // [rsp+A4h] [rbp-5h]
  int v68; // [rsp+A8h] [rbp-1h]
  struct tagRECT v69; // [rsp+B0h] [rbp+7h] BYREF

  v5 = *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
  v64 = v5;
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
  v68 = v11;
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
  v62 = v17;
  if ( v10 || v12 || v13 || v17 || v11 )
  {
    if ( v15 )
    {
      v18 = *((_DWORD *)a2 + 25);
      v63.top = *((_DWORD *)a2 + 26);
      v63.bottom = v63.top;
      v19 = (CMonitorTopology *)*((_QWORD *)a2 + 21);
      v63.left = v18;
      v63.right = v18;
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
      v63 = v21;
    }
    v22 = CMonitorTopology::MonitorDataFromRect(v19, &v63, 2, v5);
    v65 = v22;
    if ( v12 || v10 )
    {
      v23 = *((_DWORD *)a2 + 4);
      v63.left = *((_DWORD *)a2 + 3);
      v63.right = *((_DWORD *)a2 + 5) + v63.left;
      v24 = *((_DWORD *)a2 + 6);
      v63.top = v23;
      v63.bottom = v23 + v24;
      v25 = CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(v22, &v69, (__m128i *)&v63, v5);
      v26 = _mm_cvtsi128_si32(*(__m128i *)v25);
      v27 = _mm_srli_si128(*(__m128i *)v25, 8);
      v28 = HIDWORD(*(_QWORD *)&v25->left);
      v67 = v26;
      v29 = v27.m128i_i32[1] - v28;
      *((_DWORD *)a2 + 3) = v26;
      *((_DWORD *)a2 + 6) = v27.m128i_i32[1] - v28;
      *(_QWORD *)&v63.left = v28;
      *((_DWORD *)a2 + 4) = v28;
      v66 = _mm_cvtsi128_si32(v27) - v26;
      *((_DWORD *)a2 + 5) = v66;
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v31 = 0;
      }
      if ( v30 || v31 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(UserSessionState + 70528),
          5u,
          4u,
          0x6Fu,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v67,
          v63.left,
          v66,
          v29);
      }
    }
    if ( v13 )
    {
      *(struct tagRECT *)((char *)a2 + 44) = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(
                                                v65,
                                                &v69,
                                                (__m128i *)((char *)a2 + 44),
                                                v5);
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v61 = v33;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v34 = 0;
      }
      if ( v33 || v34 )
      {
        v35 = *((_DWORD *)a2 + 12);
        v36 = *((_DWORD *)a2 + 14);
        v37 = *((_DWORD *)a2 + 11);
        v38 = *((_DWORD *)a2 + 13);
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v58) = v36;
        LODWORD(v57) = v38;
        LODWORD(v56) = v35;
        LODWORD(v55) = v37;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v61,
          v34,
          *(void **)(v39 + 70528),
          5u,
          4u,
          0x70u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v55,
          v56,
          v57,
          v58,
          v38 - v37,
          v36 - v35);
        v5 = v64;
      }
    }
    v40 = v65;
    if ( v62 )
    {
      v41 = *((_DWORD *)a2 + 26);
      v63.left = *((_DWORD *)a2 + 25);
      v63.right = v63.left;
      v63.top = v41;
      v63.bottom = v41;
      v42 = (__m128i *)CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(v65, &v69, (__m128i *)&v63, v5);
      v43 = *v42;
      v44 = v42->m128i_i64[0];
      v64 = _mm_cvtsi128_si32(*v42);
      v45 = HIDWORD(v44);
      *((_DWORD *)a2 + 26) = v45;
      *((_DWORD *)a2 + 25) = _mm_cvtsi128_si32(v43);
      v46 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v47 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v47 = 0;
      }
      if ( v46 || v47 )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v56) = v45;
        LODWORD(v55) = v64;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          *(void **)(v48 + 70528),
          5u,
          4u,
          0x71u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v55,
          v56);
      }
    }
    if ( v68 )
    {
      *(struct tagRECT *)((char *)a2 + 60) = *CMonitorTopology::MonitorData::LogicalToPhysicalDPIRect(
                                                v40,
                                                &v69,
                                                (__m128i *)((char *)a2 + 60),
                                                v5);
      v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v14 = 0;
      }
      if ( v49 || v14 )
      {
        v50 = *((_DWORD *)a2 + 12);
        v51 = *((_DWORD *)a2 + 14);
        v52 = *((_DWORD *)a2 + 11);
        v53 = *((_DWORD *)a2 + 13);
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        LODWORD(v60) = v51 - v50;
        LODWORD(v59) = v53 - v52;
        LODWORD(v58) = v51;
        LODWORD(v57) = v53;
        LODWORD(v56) = v50;
        LODWORD(v55) = v52;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v49,
          v14,
          *(void **)(v54 + 70528),
          5u,
          4u,
          0x72u,
          (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids,
          v55,
          v56,
          v57,
          v58,
          v59,
          v60);
      }
    }
  }
}
