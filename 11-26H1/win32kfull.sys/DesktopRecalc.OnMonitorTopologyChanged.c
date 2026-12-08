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

void __fastcall DesktopRecalc::OnMonitorTopologyChanged(DesktopRecalc *this, struct CMonitorTopology *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // di
  char v5; // si
  char v6; // bp
  int v7; // ebx
  __int64 UserSessionState; // rax
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  int v11; // r14d
  __int64 v12; // rdx
  __int64 i; // rbp
  __int64 j; // rsi
  __int64 v15; // rax
  const struct tagWND *k; // rbx
  char v17; // bl
  __int64 v18; // rax
  int v19; // eax
  int v20; // r14d
  int v21; // ebp
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // edi
  __int64 v26; // rdx
  int v27; // esi
  __int64 v28; // rcx
  unsigned int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  char *v32; // [rsp+40h] [rbp-468h]
  CMonitorTopology *Current; // [rsp+60h] [rbp-448h] BYREF
  char v34[512]; // [rsp+70h] [rbp-438h] BYREF
  char v35[512]; // [rsp+270h] [rbp-238h] BYREF

  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *((_DWORD *)this + 3);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0x98u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v7);
  }
  v9 = 0;
  v10 = 0;
  v11 = 0;
  for ( i = *(_QWORD *)(W32GetUserSessionState(v3, a2) + 64648); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      v15 = DesktopWindowFromDesktop(j);
      if ( v15 )
      {
        for ( k = *(const struct tagWND **)(v15 + 112); k; k = (const struct tagWND *)*((_QWORD *)k + 11) )
        {
          ++v9;
          if ( CRecalcProp::CreateStagedRecalcState(*(HWND *)k, this) )
          {
            ++v10;
          }
          else if ( !CRecalcProp::GetRecalcProperty(k, v12) )
          {
            ++v11;
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
    LODWORD(v32) = v9;
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v17,
      *(void **)(v18 + 70528),
      4u,
      7u,
      0x99u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v32,
      v10,
      v11);
  }
  if ( InputTraceLogging::Enabled(0x80000, 0) )
  {
    v19 = CMonitorTopology::CompareToCurrent((__int64)this, 0LL);
    v20 = *((_DWORD *)this + 3);
    v21 = v19;
    v24 = W32GetUserSessionState(v23, v22);
    v25 = *((_DWORD *)this + 1);
    v26 = *(_QWORD *)(v24 + 21040);
    v27 = *(_DWORD *)(v26 + 7500);
    v29 = ***(_DWORD ***)(W32GetUserSessionState(v28, v26) + 58104);
    CMonitorTopology::FormatString(this, v35);
    Current = CTopologyManager::GetCurrent(v31, v30);
    CMonitorTopology::FormatString(Current, v34);
    CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&Current);
    InputTraceLogging::DesktopRecalc::TopologyChanged(v20, v27, v21, v25, v29, v9, v10, v35, v34);
  }
}
