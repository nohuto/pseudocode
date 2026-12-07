/*
 * XREFs of ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 * Callers:
 *     ?s_OnWindowBecomingChild@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     InternalRemoveProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::RemoveRecalcProperty(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // bp
  char v7; // si
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  CRecalcProp *v11; // rbx
  __int64 v12; // rbx
  __int64 UserSessionState; // rax

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    v12 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x3Eu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v12);
  }
  v8 = W32GetUserSessionState(a1, v5, a3, a4);
  v10 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v8 + 43422), 1LL, v9);
  v11 = (CRecalcProp *)v10;
  if ( v10 )
  {
    *(_QWORD *)(v10 + 16) = 0LL;
  }
  if ( *(_DWORD *)(v10 + 24) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2285);
  }
  *((_DWORD *)a1 + 95) &= ~0x80u;
  CRecalcProp::`scalar deleting destructor'(v11);
}
