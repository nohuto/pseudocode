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

void __fastcall CRecalcProp::RemoveRecalcProperty(struct tagWND *a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // bp
  char v4; // si
  __int64 v5; // rax
  __int64 v6; // rax
  CRecalcProp *v7; // rbx
  __int64 v8; // rbx
  __int64 UserSessionState; // rax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    v8 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x3Eu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v8);
  }
  v5 = W32GetUserSessionState(a1, v2);
  v6 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v5 + 43422), 1u);
  v7 = (CRecalcProp *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 16) = 0LL;
  }
  if ( *(_DWORD *)(v6 + 24) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2285);
  }
  *((_DWORD *)a1 + 95) &= ~0x80u;
  CRecalcProp::`scalar deleting destructor'(v7);
}
