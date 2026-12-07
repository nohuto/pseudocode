/*
 * XREFs of ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 *     ?ReattachRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?RestoreStateSettingEnabled@DesktopRecalcSettings@@YA_NXZ
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?SetStateBeforeProcessing@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 *     ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

void __fastcall CRecalcProp::xxxProcessPendingRecalcStateOld(
        struct CMonitorTopology **this,
        struct tagTHREADINFO **a2,
        struct CRecalcState *a3,
        char a4,
        struct CRecalcContext *a5)
{
  struct tagRECT *v5; // rbp
  struct CRecalcState *v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  WPP_TRACE_CONTROL_BLOCK **v15; // rcx
  char v16; // si
  char v17; // al
  int v18; // esi
  int v19; // edi
  __int64 v20; // rbx
  __int64 UserSessionState; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  CRecalcState *v25; // rcx
  struct CMonitorTopology *v26; // r8
  __int64 v27; // r9
  char v28; // r12
  struct tagTHREADINFO *v29; // rbx
  __int64 v30; // rax
  struct CMonitorTopology *v31; // rbx
  char v32; // [rsp+60h] [rbp-68h]
  struct CMonitorTopology *v33[12]; // [rsp+68h] [rbp-60h] BYREF
  char v34; // [rsp+D8h] [rbp+10h]

  v5 = 0LL;
  if ( a4 && a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4590);
  }
  v9 = CRecalcProp::SetStateBeforeProcessing((CRecalcProp *)this);
  CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
    (CThreadLockedCurrentMonitorTopologyPtr *)v33,
    v10,
    v11,
    v12);
  v15 = &WPP_GLOBAL_Control;
  v16 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v15 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v15 & 0x40) == 0)
    || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v15) = 0;
  }
  v32 = (char)v15;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v17 = 0;
  }
  v34 = v17;
  if ( (_BYTE)v15 || v17 )
  {
    v18 = *((_DWORD *)v33[0] + 3);
    v19 = *(_DWORD *)(*((_QWORD *)v9 + 2) + 12LL);
    v20 = *(_QWORD *)this[2];
    UserSessionState = W32GetUserSessionState(v15, &WPP_RECORDER_INITIALIZED, v13, v14);
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v32,
      v34,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x86u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v20,
      v19,
      v18);
    v16 = 1;
  }
  *((_DWORD *)a5 + 3) = *((_DWORD *)v33[0] + 3);
  *((_DWORD *)a5 + 4) = *(_DWORD *)(*((_QWORD *)v9 + 2) + 12LL);
  if ( CRecalcProp::ShouldSkipRecalcForWindow((const struct tagWND *)a2, v9) )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( (unsigned int)IsImmersiveBand((__int64)a2) )
  {
    CRecalcState::xxxImmersiveZBandDpiChange(v25, a2);
    *(_DWORD *)a5 = 9;
  }
  else
  {
    if ( ((_DWORD)a2[48] & 0x10) != 0 )
    {
      CRecalcProp::ReattachRecalcState((CRecalcProp *)this, v9, v22, v23);
      DesktopRecalc::SetLastInterceptedTopology((DesktopRecalc *)a2, v33[0], v26, v27);
    }
    if ( a3 )
    {
      if ( *((_BYTE *)a3 + 61) )
      {
        CRecalcState::xxxFullscreenRestore(a3, a2, *((const struct CMonitorTopology **)v9 + 2), a5);
      }
      else
      {
        CRecalcState::xxxRestore(a3, (struct tagWND *)a2, a5);
      }
    }
    if ( *(_DWORD *)a5 != 7 )
    {
      if ( *((_QWORD *)v9 + 9) )
      {
        v31 = 0LL;
        if ( DesktopRecalcSettings::RestoreStateSettingEnabled(v25) && a4 )
        {
          if ( CRecalcProp::ShouldMigrateFromAnchor(this) )
          {
            v31 = this[10];
            v5 = (struct tagRECT *)((char *)this + 60);
          }
          else
          {
            CRecalcProp::SetAnchorPosition((CRecalcProp *)this, (volatile signed __int32 **)v9);
          }
        }
        else
        {
          CRecalcProp::ClearAnchorPosition((CRecalcProp *)this);
        }
        CRecalcState::xxxMigrate(v9, (struct tagWND *)a2, v5, v31, a5);
      }
      else
      {
        *(_DWORD *)a5 = 2;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v28 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v16 = 0;
        }
        if ( v28 || v16 )
        {
          v29 = *a2;
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v22, v23);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v28,
            v16,
            *(void **)(v30 + 70528),
            5u,
            7u,
            0x87u,
            (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
            v29);
        }
        if ( ((_DWORD)a2[48] & 0x10) != 0 )
        {
          CRecalcProp::SetStateBeforeProcessing((CRecalcProp *)this);
          CRecalcProp::ClearLastInterceptedTopology((CRecalcProp *)this);
        }
      }
    }
    if ( *(_DWORD *)a5 == 3 )
    {
      CRecalcProp::ReattachRecalcState((CRecalcProp *)this, v9, v22, v23);
    }
  }
  if ( ((_DWORD)a2[48] & 0x10) == 0 || *(_DWORD *)a5 == 2 || *(_DWORD *)a5 == 9 )
  {
    CRecalcProp::SetStateAfterProcessing((CRecalcProp *)this, v33[0], v22, v23);
  }
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v33);
}
