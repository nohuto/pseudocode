/*
 * XREFs of ?s_OnWindowUncloak@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnWindowUncloak(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  char v10; // si
  char v11; // bp
  char v12; // r15
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // bp
  __int64 v19; // rbx
  __int64 v20; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2, a3, a4);
  v9 = (__int64)RecalcProperty;
  if ( RecalcProperty && *((_DWORD *)RecalcProperty + 6) == 2 )
  {
    v10 = 1;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        7u,
        0x5Fu,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v13);
    }
    if ( !CRecalcState::ShouldDeferRecalc(*(_QWORD *)(v9 + 32), (__int64)a1, 2LL, v8) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(_QWORD *)a1;
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16, v17);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v18,
          *(void **)(v20 + 70528),
          4u,
          7u,
          0x60u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v19);
      }
      CRecalcProp::SignalRecalcWork(v9, 0);
    }
  }
}
