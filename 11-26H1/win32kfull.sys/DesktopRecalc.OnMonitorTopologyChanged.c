/*
 * XREFs of ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?CreateStagedRecalcState@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     ?FormatString@CMonitorTopology@@QEBAXPEAD_K@Z
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 *     __security_check_cookie
 *     DesktopWindowFromDesktop
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

void __fastcall DesktopRecalc::OnMonitorTopologyChanged(
        DesktopRecalc *this,
        struct CMonitorTopology *a2,
        __int64 a3,
        __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // di
  char v7; // si
  char v8; // bp
  int v9; // ebx
  __int64 UserSessionState; // rax
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  int v13; // r14d
  __int64 v14; // rdx
  __int64 i; // rbp
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 j; // rsi
  __int64 v19; // rax
  const struct tagWND *k; // rbx
  char v21; // bl
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int v26; // r14d
  int v27; // ebp
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  unsigned int v33; // edi
  __int64 v34; // rdx
  int v35; // esi
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  char *v44; // [rsp+40h] [rbp-468h]
  CMonitorTopology *Current; // [rsp+60h] [rbp-448h] BYREF
  char v46[512]; // [rsp+70h] [rbp-438h] BYREF
  char v47[512]; // [rsp+270h] [rbp-238h] BYREF

  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v9 = *((_DWORD *)this + 3);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0x98u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v9);
  }
  v11 = 0;
  v12 = 0;
  v13 = 0;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v5, a2, a3, a4) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      v19 = DesktopWindowFromDesktop(j);
      if ( v19 )
      {
        for ( k = *(const struct tagWND **)(v19 + 112); k; k = (const struct tagWND *)*((_QWORD *)k + 11) )
        {
          ++v11;
          if ( CRecalcProp::CreateStagedRecalcState(*(HWND *)k, this) )
          {
            ++v12;
          }
          else if ( !CRecalcProp::GetRecalcProperty(k, v14, v16, v17) )
          {
            ++v13;
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16, v17);
    LODWORD(v44) = v11;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v21,
      *(void **)(v22 + 70528),
      4u,
      7u,
      0x99u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v44,
      v12,
      v13);
  }
  if ( InputTraceLogging::Enabled(0x80000, 0, v16, v17) )
  {
    v25 = CMonitorTopology::CompareToCurrent((__int64)this, 0LL, v23, v24);
    v26 = *((_DWORD *)this + 3);
    v27 = v25;
    v32 = W32GetUserSessionState(v29, v28, v30, v31);
    v33 = *((_DWORD *)this + 1);
    v34 = *(_QWORD *)(v32 + 21040);
    v35 = *(_DWORD *)(v34 + 7500);
    v39 = ***(_DWORD ***)(W32GetUserSessionState(v36, v34, v37, v38) + 58104);
    CMonitorTopology::FormatString(this, v47);
    Current = CTopologyManager::GetCurrent(v41, v40, v42, v43);
    CMonitorTopology::FormatString(Current, v46);
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    InputTraceLogging::DesktopRecalc::TopologyChanged(v26, v35, v27, v33, v39, v11, v12, v47, v46);
  }
}
