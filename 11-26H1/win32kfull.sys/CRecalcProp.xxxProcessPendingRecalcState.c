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
  int v9; // eax
  struct tagWND *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // esi
  char v14; // di
  char v15; // bl
  __int64 v16; // rax
  unsigned __int16 *v17; // r12
  __int64 *CurrentMonitorDataFromId; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  char v22; // di
  __int64 v23; // rcx
  CMonitorTopology *Current; // rax
  struct tagRECT v25; // xmm6
  const struct tagWND *v26; // rdx
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // al
  int v32; // r14d
  int v33; // edi
  int v34; // esi
  int v35; // ebx
  __int64 v36; // rax
  int v37; // r14d
  char v38; // bl
  __int64 v39; // rax
  int v40; // ecx
  int v41; // r9d
  __int128 v42; // xmm0
  int v43; // eax
  __int64 v44; // r8
  int v45; // eax
  int v46; // ecx
  struct CHECKPOINT *IfValid; // rax
  struct tagRECT v48; // xmm0
  const struct tagWND *v49; // rdx
  CMonitorTopology *v50; // rcx
  const struct CMonitorTopology::MonitorData *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  CRecalcContext *v54; // r14
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // r9
  char v64; // di
  char v65; // si
  __int64 v66; // rax
  CRecalcContext *v67; // rdx
  __int64 v68; // rax
  int v69; // ecx
  char v70; // r14
  char v71; // si
  const char *ResultString; // rax
  __int64 *v73; // rcx
  const char *v74; // rdi
  __int64 v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rax
  __int64 v80; // rcx
  char v81; // si
  char v82; // di
  int v83; // ebx
  __int64 UserSessionState; // rax
  _DWORD *v85; // r8
  int v86; // ecx
  int v87; // eax
  int v88; // ecx
  __int64 v89; // [rsp+28h] [rbp-E0h]
  __int64 v90; // [rsp+30h] [rbp-D8h]
  __int64 v91; // [rsp+38h] [rbp-D0h]
  __int64 v92; // [rsp+40h] [rbp-C8h]
  __int64 v93; // [rsp+48h] [rbp-C0h]
  char v94; // [rsp+78h] [rbp-90h]
  char v95; // [rsp+79h] [rbp-8Fh]
  int v96; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v97; // [rsp+80h] [rbp-88h]
  struct tagMONITOR *MigrateMonitor; // [rsp+88h] [rbp-80h]
  struct tagRECT v99; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v100; // [rsp+A8h] [rbp-60h] BYREF
  CRecalcContext *v101; // [rsp+B8h] [rbp-50h]
  int v102; // [rsp+C8h] [rbp-40h] BYREF
  int v103; // [rsp+CCh] [rbp-3Ch]
  int v104; // [rsp+D4h] [rbp-34h]
  int v105; // [rsp+D8h] [rbp-30h]
  int v106; // [rsp+DCh] [rbp-2Ch]
  int v107; // [rsp+E0h] [rbp-28h]
  int v108; // [rsp+F0h] [rbp-18h]
  __int128 v109; // [rsp+F4h] [rbp-14h]
  int v110; // [rsp+128h] [rbp+20h]
  __int64 v111[5]; // [rsp+180h] [rbp+78h] BYREF

  v4 = *((_QWORD *)this + 4);
  v101 = a4;
  v97 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 12LL);
  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v102, 1);
  v8 = *((_QWORD *)this + 2);
  v102 |= 0x200u;
  v9 = IsImmersiveBand(v8);
  v12 = 0LL;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v81 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v82 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v82 = 0;
    }
    if ( v81 || v82 )
    {
      v83 = *(_DWORD *)(*((_QWORD *)v10 + 5) + 236LL);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, 0LL, v11);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v81,
        v82,
        *(void **)(UserSessionState + 70528),
        5u,
        7u,
        0x80u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v83);
      LODWORD(v11) = v102;
    }
    v37 = 9;
    v85 = *(_DWORD **)(*((_QWORD *)this + 2) + 40LL);
    v86 = v85[22];
    v87 = v85[23];
    v102 = v11 | 2;
    v104 = v86;
    v105 = v87;
    v88 = v85[25] - v85[23];
    v106 = v85[24] - v85[22];
    v107 = v88;
    v102 = v11 | 6;
  }
  else
  {
    LODWORD(v11) = v11 | 0x80;
    v102 = v11;
    if ( a2 )
    {
      v13 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 12LL);
      v97 = v13;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v15 = 0;
      }
      if ( v14 || v15 )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, 0LL, v11);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 70528),
          5u,
          7u,
          0x81u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v13);
      }
      v17 = (unsigned __int16 *)*((_QWORD *)a2 + 9);
      CurrentMonitorDataFromId = (__int64 *)CMonitorTopology::GetCurrentMonitorDataFromId(
                                              (const struct CMonitorTopology::MonitorId *)(v17 + 24),
                                              0LL,
                                              v12,
                                              v11);
      MigrateMonitor = (struct tagMONITOR *)ValidateHmonitor(*CurrentMonitorDataFromId);
      CRecalcProp::ClearAnchorPosition(this);
      v22 = 0;
      if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
      {
        v23 = *((_QWORD *)this + 2);
        v19 = *(_QWORD *)(v23 + 40);
        if ( (*(_BYTE *)(v19 + 31) & 0x20) != 0 && !*((_BYTE *)a2 + 61) )
        {
          Current = CTopologyManager::GetCurrent(v23, v19, v20, v21);
          v25 = *(struct tagRECT *)((char *)a2 + 44);
          v26 = (const struct tagWND *)*((_QWORD *)this + 2);
          *(_QWORD *)&v100.left = Current;
          v99 = v25;
          v27 = (volatile signed __int32 *)Current;
          if ( CMonitorTopology::MonitorDataFromRect(Current, v26, &v99) )
          {
            *((_QWORD *)this + 10) = v27;
            _InterlockedIncrement(v27);
            *(struct tagRECT *)((char *)this + 60) = v25;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
              || (LOBYTE(v28) = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              LOBYTE(v28) = 0;
            }
            v95 = v28;
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v31 = 0;
            }
            v94 = v31;
            if ( (_BYTE)v28 || v31 )
            {
              v32 = *((_DWORD *)this + 16);
              v33 = *((_DWORD *)this + 18);
              v34 = *((_DWORD *)this + 15);
              v35 = *((_DWORD *)this + 17);
              v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v28, v29, v30);
              LODWORD(v93) = v34;
              WPP_RECORDER_AND_TRACE_SF_dddddd(
                WPP_GLOBAL_Control->Logger,
                v95,
                v94,
                *(void **)(v36 + 70528),
                5u,
                7u,
                0x82u,
                (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
                v93,
                v32,
                v35,
                v33,
                v35 - v34,
                v33 - v32);
              v22 = 0;
            }
          }
          CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)&v100);
        }
      }
      if ( *((_BYTE *)a2 + 61) )
      {
        v37 = 8;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v22 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v38 = 0;
        }
        if ( v22 || v38 )
        {
          v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v38,
            *(void **)(v39 + 70528),
            5u,
            7u,
            0x83u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 0x20) != 0 )
        {
          v102 |= 0x20u;
          v108 = 0;
        }
      }
      else
      {
        v37 = 7;
        v40 = *((_DWORD *)a2 + 6);
        v41 = v102 | 0x60;
        v42 = *(_OWORD *)((char *)a2 + 44);
        v102 |= 0x60u;
        v108 = v40;
        v109 = v42;
        v43 = v17[20];
        v103 |= 0x100u;
        v110 = v43;
        if ( v40 == 3 )
        {
          v44 = HIDWORD(*(_QWORD *)((char *)a2 + 28));
          v45 = *(_QWORD *)((char *)a2 + 36) - *(_QWORD *)((char *)a2 + 28);
          v46 = HIDWORD(*(_QWORD *)((char *)a2 + 36)) - v44;
          v104 = *(_QWORD *)((char *)a2 + 28);
          v107 = v46;
          v105 = v44;
          v102 = v41 | 6;
          v106 = v45;
        }
      }
    }
    else
    {
      IfValid = CHECKPOINT::GetIfValid(v10);
      if ( IfValid )
      {
        v48 = *(struct tagRECT *)((char *)IfValid + 20);
      }
      else
      {
        v48 = *(struct tagRECT *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 88LL);
      }
      v49 = (const struct tagWND *)*((_QWORD *)this + 2);
      v50 = *(CMonitorTopology **)(v4 + 16);
      v99 = v48;
      v100 = v48;
      v51 = CMonitorTopology::MonitorDataFromRect(v50, v49, &v100);
      *(_QWORD *)&v100.left = v51;
      v17 = (unsigned __int16 *)v51;
      if ( v51 )
      {
        v54 = v101;
        MigrateMonitor = CRecalcState::GetMigrateMonitor((CRecalcState *)v4, *((struct tagWND **)this + 2), v101, v51);
        if ( MigrateMonitor )
        {
          v96 = 4;
          if ( (*(_DWORD *)(W32GetUserSessionState(v56, v55, v57, v58) + 68144) & 0x10000) != 0
            && !*(_DWORD *)(v4 + 64)
            && !*((_DWORD *)v54 + 8)
            && (unsigned int)CMonitorTopology::CompareToCurrent(*(_QWORD *)(v4 + 16), 0LL, v59, v60) == 16 )
          {
            v103 |= 0x1000u;
          }
        }
        else
        {
          v102 |= 0x20u;
          v96 = 3;
          v108 = 2;
          MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v56, v55) + 96);
        }
        CRecalcProp::UpdateActionForAnchor(
          (__int64)this,
          (__int64)&v102,
          (CMonitorTopology::MonitorData **)&v100,
          &v96,
          (struct CRecalcState *)v4,
          *((_DWORD *)v54 + 8),
          a3);
        v17 = *(unsigned __int16 **)&v100.left;
        v37 = v96;
      }
      else
      {
        v37 = 5;
        MigrateMonitor = *(struct tagMONITOR **)(GetDispInfo(v53, v52) + 96);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v64 = 0;
        }
        v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v64 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v61, v62, v63);
          WPP_RECORDER_AND_TRACE_SF_qdddd(
            WPP_GLOBAL_Control->Logger,
            v64,
            v65,
            *(void **)(v66 + 70528),
            v89,
            v90,
            v91,
            v92);
        }
      }
    }
    if ( MigrateMonitor )
    {
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)&v102,
        MigrateMonitor,
        1,
        *((const struct tagWND **)this + 2));
    }
    if ( v17 )
    {
      AdvancedWindowPos::CWindowAction::SetPreviousMonitorData(
        (AdvancedWindowPos::CWindowAction *)&v102,
        (const struct CMonitorTopology::MonitorData *)v17,
        *((struct tagWND **)this + 2));
    }
  }
  v67 = v101;
  v68 = v111[0];
  *(_DWORD *)v101 = v37;
  v69 = *(_DWORD *)(v68 + 12);
  *((_DWORD *)v67 + 4) = v97;
  *((_DWORD *)v67 + 3) = v69;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v70 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v71 = 0;
  }
  if ( v70 || v71 )
  {
    ResultString = CRecalcContext::GetResultString(v67);
    v73 = (__int64 *)*((_QWORD *)this + 2);
    v74 = ResultString;
    v75 = *v73;
    v79 = W32GetUserSessionState(v73, v76, v77, v78);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v70,
      v71,
      *(void **)(v79 + 70528),
      5u,
      7u,
      0x85u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v75,
      v74);
  }
  v80 = *((_QWORD *)this + 2);
  *((_BYTE *)this + 56) = 1;
  AdvancedWindowPos::xxxApplyWindowAction(v80, (__int64)&v102, 14);
  *((_BYTE *)this + 56) = 0;
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v111);
}
