/*
 * XREFs of ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 * Callers:
 *     ?ActivateStagedRecalc@CRecalcProp@@SA?AW4ActivateOutcome@1@PEAUHWND__@@W4StartRecalcReason@@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?SetPendingStateToProcessed@CRecalcProp@@AEAAXXZ
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CRecalcProp::PruneRecalcStateList(
        const struct tagWND **this,
        struct CRecalcState *a2,
        __int64 a3,
        __int64 a4)
{
  CRecalcState **v4; // rdi
  unsigned int v5; // r14d
  unsigned int *v8; // r8
  char v9; // bp
  char v10; // si
  CRecalcState *v11; // rcx
  CRecalcState *v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 UserSessionState; // rax
  char v16; // bp
  char v17; // si
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // [rsp+40h] [rbp-38h]

  v4 = this + 5;
  v5 = 0;
  while ( 1 )
  {
    v8 = &WPP_RECORDER_INITIALIZED;
    if ( !*v4 || v5 >= 3 )
    {
      break;
    }
    if ( *v4 == a2 )
    {
LABEL_7:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v9 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v10 = 0;
      }
      if ( v9 || v10 )
      {
        v13 = *((_QWORD *)*v4 + 2);
        v14 = *(_DWORD *)(v13 + 12);
        UserSessionState = W32GetUserSessionState(v13, a2, &WPP_RECORDER_INITIALIZED, a4);
        LODWORD(v20) = v14;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x8Bu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v20);
      }
      v11 = *v4;
      *v4 = (CRecalcState *)*((_QWORD *)*v4 + 1);
      *((_QWORD *)v11 + 1) = 0LL;
      if ( v11 )
      {
        (**(void (__fastcall ***)(CRecalcState *, __int64, unsigned int *))v11)(v11, 1LL, v8);
      }
    }
    else
    {
      if ( !CRecalcState::ShouldStoreAfterProcessing(*v4, this[2]) )
      {
        v8 = &WPP_RECORDER_INITIALIZED;
        goto LABEL_7;
      }
      ++v5;
      v4 = (CRecalcState **)((char *)*v4 + 8);
    }
  }
  v12 = *v4;
  if ( *v4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      v18 = *(_DWORD *)(*((_QWORD *)v12 + 2) + 12LL);
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, &WPP_RECORDER_INITIALIZED, a4);
      LODWORD(v20) = v18;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 70528),
        5u,
        7u,
        0x8Cu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v20);
    }
    if ( *v4 )
    {
      (**(void (__fastcall ***)(CRecalcState *, __int64, unsigned int *))*v4)(*v4, 1LL, v8);
    }
    *v4 = 0LL;
  }
}
