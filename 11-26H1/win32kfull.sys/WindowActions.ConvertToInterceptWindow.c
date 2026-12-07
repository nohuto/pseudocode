/*
 * XREFs of ?ConvertToInterceptWindow@WindowActions@@YAXPEAUtagWND@@@Z
 * Callers:
 *     NtUserConvertToInterceptWindow
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall WindowActions::ConvertToInterceptWindow(WindowActions *this, struct tagWND *a2, __int64 a3, __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // si
  char v7; // bp
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct CRecalcProp *RecalcProperty; // rax

  *((_DWORD *)this + 96) |= 0x10u;
  v5 = WPP_GLOBAL_Control;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70528),
      4u,
      4u,
      0xAu,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v8);
  }
  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)v5, a3, a4);
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 2 )
    {
      CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 0);
    }
  }
}
