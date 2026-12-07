/*
 * XREFs of ?OnTimer@CRapidHpdInfo@@SAXXZ
 * Callers:
 *     ?OnDaemonTimer@DesktopRecalc@@YAXXZ
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall CRapidHpdInfo::OnTimer(int a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 UserSessionState; // rsi
  __int64 v5; // r9
  _DWORD *v6; // r8
  unsigned __int128 v7; // rax
  unsigned int v8; // r15d
  int v9; // edx
  __int64 v10; // r8
  char v11; // bp
  char v12; // r14
  int v13; // ebx
  __int64 v14; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const struct _GUID *v16; // r8
  __int64 v17; // rdx
  DesktopRecalc *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  _BYTE v24[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v25; // [rsp+58h] [rbp-20h]

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_DWORD **)(UserSessionState + 72512);
  if ( v6 )
  {
    v7 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
    v8 = DWORD2(v7) - *v6;
    if ( v8 >= *(_DWORD *)(UserSessionState + 72504) )
    {
      v24[0] = 0;
      v25 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24, *((__int64 *)&v7 + 1), (__int64)v6, v5);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v11 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_DWORD *)(*(_QWORD *)(UserSessionState + 72512) + 20LL);
        v14 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(v14 + 70528),
          4u,
          7u,
          0xEu,
          &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
          v8,
          v13);
      }
      IsEnabledDeviceUsageNoInline = Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline();
      v17 = *(_QWORD *)(UserSessionState + 72512);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = *(DesktopRecalc **)(v17 + 40);
      }
      DesktopRecalc::OnRapidHpdTimeout(v18, (const struct _GUID *)(v17 + 24), v16);
      LOBYTE(v3) = (unsigned int)CMonitorTopology::CompareToCurrent(
                                   *(_QWORD *)(*(_QWORD *)(UserSessionState + 72512) + 40LL),
                                   0LL,
                                   v19,
                                   v20) != 0;
      CRapidHpdInfo::Delete(v3, v21, v22, v23);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
    }
  }
}
