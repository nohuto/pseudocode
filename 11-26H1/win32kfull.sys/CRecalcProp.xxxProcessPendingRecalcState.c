/*
 * XREFs of ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetCurrentMonitorDataFromId@CMonitorTopology@@SAPEBUMonitorData@1@AEBUMonitorId@1@_N@Z
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 *     ?GetResultString@CRecalcContext@@QEAAPEBDXZ
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?SetPreviousMonitorData@CWindowAction@AdvancedWindowPos@@QEAAXPEBUMonitorData@CMonitorTopology@@PEAUtagWND@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     IsImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall CRecalcProp::xxxProcessPendingRecalcState(
        CRecalcProp *this,
        struct CRecalcState *a2,
        char a3,
        struct CRecalcContext *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rcx
  struct tagWND *v9; // rdx
  int v10; // r9d
  int v11; // esi
  char v12; // di
  char v13; // bl
  __int64 v14; // rax
  unsigned __int16 *v15; // r12
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v17; // rdx
  char v18; // di
  __int64 v19; // rcx
  CMonitorTopology *Current; // rax
  struct tagRECT v21; // xmm6
  const struct tagWND *v22; // rdx
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rdx
  char v25; // al
  int v26; // r14d
  int v27; // edi
  int v28; // esi
  int v29; // ebx
  __int64 v30; // rax
  int v31; // r14d
  char v32; // bl
  __int64 v33; // rax
  int v34; // ecx
  int v35; // r9d
  __int128 v36; // xmm0
  int v37; // eax
  __int64 v38; // r8
  int v39; // eax
  int v40; // ecx
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v42; // xmm0
  const struct tagWND *v43; // rdx
  CMonitorTopology *v44; // rcx
  const struct CMonitorTopology::MonitorData *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  CRecalcContext *v48; // r14
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  char v52; // di
  char v53; // si
  __int64 v54; // rax
  CRecalcContext *v55; // rdx
  __int64 v56; // rax
  int v57; // ecx
  char v58; // r14
  char v59; // si
  const char *ResultString; // rax
  __int64 *v61; // rcx
  const char *v62; // rdi
  __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rcx
  char v67; // si
  char v68; // di
  int v69; // ebx
  __int64 UserSessionState; // rax
  _DWORD *v71; // r8
  int v72; // ecx
  int v73; // eax
  int v74; // ecx
  __int64 v75; // [rsp+28h] [rbp-E0h]
  __int64 v76; // [rsp+30h] [rbp-D8h]
  __int64 v77; // [rsp+38h] [rbp-D0h]
  __int64 v78; // [rsp+40h] [rbp-C8h]
  __int64 v79; // [rsp+48h] [rbp-C0h]
  char v80; // [rsp+78h] [rbp-90h]
  char v81; // [rsp+79h] [rbp-8Fh]
  int v82; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v83; // [rsp+80h] [rbp-88h]
  struct tagMONITOR *MigrateMonitor; // [rsp+88h] [rbp-80h]
  struct tagRECT v85; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v86; // [rsp+A8h] [rbp-60h] BYREF
  CRecalcContext *v87; // [rsp+B8h] [rbp-50h]
  int v88; // [rsp+C8h] [rbp-40h] BYREF
  int v89; // [rsp+CCh] [rbp-3Ch]
  int v90; // [rsp+D4h] [rbp-34h]
  int v91; // [rsp+D8h] [rbp-30h]
  int v92; // [rsp+DCh] [rbp-2Ch]
  int v93; // [rsp+E0h] [rbp-28h]
  int v94; // [rsp+F0h] [rbp-18h]
  __int128 v95; // [rsp+F4h] [rbp-14h]
  int v96; // [rsp+128h] [rbp+20h]
  __int64 v97[5]; // [rsp+180h] [rbp+78h] BYREF

  v4 = *((_QWORD *)this + 4);
  v87 = a4;
  v83 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 12LL);
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v88, 1);
  v8 = *((_QWORD *)this + 2);
  v88 |= 0x200u;
  if ( (unsigned int)IsImmersiveBand(v8) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    if ( v67 || v68 )
    {
      v69 = *(_DWORD *)(*((_QWORD *)v9 + 5) + 236LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v67,
        v68,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x80u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v69);
      v10 = v88;
    }
    v31 = 9;
    v71 = *(_DWORD **)(*((_QWORD *)this + 2) + 40LL);
    v72 = v71[22];
    v73 = v71[23];
    v88 = v10 | 2;
    v90 = v72;
    v91 = v73;
    v74 = v71[25] - v71[23];
    v92 = v71[24] - v71[22];
    v93 = v74;
    v88 = v10 | 6;
  }
  else
  {
    v88 = v10 | 0x80;
    if ( a2 )
    {
      v11 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 12LL);
      v83 = v11;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v12 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v13 = 0;
      }
      if ( v12 || v13 )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 70528),
          5u,
          7u,
          0x81u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v11);
      }
      v15 = (unsigned __int16 *)*((_QWORD *)a2 + 9);
      CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                              (const struct CMonitorTopology::MonitorId *)(v15 + 24),
                                              0LL);
      MigrateMonitor = (struct tagMONITOR *)ValidateHmonitor(*CurrentMonitorDataFromId);
      CRecalcProp::ClearAnchorPosition(this);
      v18 = 0;
      if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = *((_QWORD *)this + 2);
        v17 = *(_QWORD *)(v19 + 40);
        if ( (*(_BYTE *)(v17 + 31) & 0x20) != 0 && !*((_BYTE *)a2 + 61) )
        {
          Current = CTopologyManager::GetCurrent(v19, v17);
          v21 = *(struct tagRECT *)((char *)a2 + 44);
          v22 = (const struct tagWND *)*((_QWORD *)this + 2);
          *(_QWORD *)&v86.left = Current;
          v85 = v21;
          v23 = (volatile signed __int32 *)Current;
          if ( CMonitorTopology::MonitorDataFromRect(Current, v22, &v85) )
          {
            *((_QWORD *)this + 10) = v23;
            _InterlockedIncrement(v23);
            *(struct tagRECT *)((char *)this + 60) = v21;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              LOBYTE(v24) = 0;
            }
            v81 = v24;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v25 = 0;
            }
            v80 = v25;
            if ( (_BYTE)v24 || v25 )
            {
              v26 = *((_DWORD *)this + 16);
              v27 = *((_DWORD *)this + 18);
              v28 = *((_DWORD *)this + 15);
              v29 = *((_DWORD *)this + 17);
              v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
              LODWORD(v79) = v28;
              WPP_RECORDER_AND_TRACE_SF_dddddd(
                WPP_GLOBAL_Control->Logger,
                v81,
                v80,
                *(void **)(v30 + 70528),
                5u,
                7u,
                0x82u,
                (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                v79,
                v26,
                v29,
                v27,
                v29 - v28,
                v27 - v26);
              v18 = 0;
            }
          }
          CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v86);
        }
      }
      if ( *((_BYTE *)a2 + 61) )
      {
        v31 = 8;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v18 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v32 = 0;
        }
        if ( v18 || v32 )
        {
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v32,
            *(void **)(v33 + 70528),
            5u,
            7u,
            0x83u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 0x20) != 0 )
        {
          v88 |= 0x20u;
          v94 = 0;
        }
      }
      else
      {
        v31 = 7;
        v34 = *((_DWORD *)a2 + 6);
        v35 = v88 | 0x60;
        v36 = *(_OWORD *)((char *)a2 + 44);
        v88 |= 0x60u;
        v94 = v34;
        v95 = v36;
        v37 = v15[20];
        v89 |= 0x100u;
        v96 = v37;
        if ( v34 == 3 )
        {
          v38 = HIDWORD(*(_QWORD *)((char *)a2 + 28));
          v39 = *(_QWORD *)((char *)a2 + 36) - *(_QWORD *)((char *)a2 + 28);
          v40 = HIDWORD(*(_QWORD *)((char *)a2 + 36)) - v38;
          v90 = *(_QWORD *)((char *)a2 + 28);
          v93 = v40;
          v91 = v38;
          v88 = v35 | 6;
          v92 = v39;
        }
      }
    }
    else
    {
      IfValid = CHECKPOINT::GetIfValid(v9);
      if ( IfValid )
      {
        v42 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v42 = *(struct tagRECT *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 88LL);
      }
      v43 = (const struct tagWND *)*((_QWORD *)this + 2);
      v44 = *(CMonitorTopology **)(v4 + 16);
      v85 = v42;
      v86 = v42;
      v45 = CMonitorTopology::MonitorDataFromRect(v44, v43, &v86);
      *(_QWORD *)&v86.left = v45;
      v15 = (unsigned __int16 *)v45;
      if ( v45 )
      {
        v48 = v87;
        MigrateMonitor = CRecalcState::GetMigrateMonitor((CRecalcState *)v4, *((struct tagWND **)this + 2), v87, v45);
        if ( MigrateMonitor )
        {
          v82 = 4;
          if ( (*(_DWORD *)(W32GetUserSessionState(v50, v49) + 68144) & 0x10000) != 0
            && !*(_DWORD *)(v4 + 64)
            && !*((_DWORD *)v48 + 8)
            && (unsigned int)CMonitorTopology::CompareToCurrent(*(_QWORD *)(v4 + 16), 0LL) == 16 )
          {
            v89 |= 0x1000u;
          }
        }
        else
        {
          v88 |= 0x20u;
          v82 = 3;
          v94 = 2;
          MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v50, v49) + 96);
        }
        CRecalcProp::UpdateActionForAnchor(
          (__int64)this,
          (__int64)&v88,
          (CMonitorTopology::MonitorData **)&v86,
          &v82,
          (struct CRecalcState *)v4,
          *((_DWORD *)v48 + 8),
          a3);
        v15 = *(unsigned __int16 **)&v86.left;
        v31 = v82;
      }
      else
      {
        v31 = 5;
        MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v47, v46) + 96);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v52 = 0;
        }
        v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
          WPP_RECORDER_AND_TRACE_SF_qdddd(
            WPP_GLOBAL_Control->Logger,
            v52,
            v53,
            *(void **)(v54 + 70528),
            v75,
            v76,
            v77,
            v78);
        }
      }
    }
    if ( MigrateMonitor )
    {
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)&v88,
        MigrateMonitor,
        1,
        *((const struct tagWND **)this + 2));
    }
    if ( v15 )
    {
      AdvancedWindowPos::CWindowAction::SetPreviousMonitorData(
        (AdvancedWindowPos::CWindowAction *)&v88,
        (const struct CMonitorTopology::MonitorData *)v15,
        *((struct tagWND **)this + 2));
    }
  }
  v55 = v87;
  v56 = v97[0];
  *(_DWORD *)v87 = v31;
  v57 = *(_DWORD *)(v56 + 12);
  *((_DWORD *)v55 + 4) = v83;
  *((_DWORD *)v55 + 3) = v57;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v58 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v59 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v59 = 0;
  }
  if ( v58 || v59 )
  {
    ResultString = CRecalcContext::GetResultString(v55);
    v61 = (__int64 *)*((_QWORD *)this + 2);
    v62 = ResultString;
    v63 = *v61;
    v65 = W32GetUserSessionState(v61, v64);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v58,
      v59,
      *(void **)(v65 + 70528),
      5u,
      7u,
      0x85u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v63,
      v62);
  }
  v66 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 56) = 1;
  AdvancedWindowPos::xxxApplyWindowAction(v66, (__int64)&v88, 14);
  *((_BYTE *)this + 56) = 0;
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v97);
}
