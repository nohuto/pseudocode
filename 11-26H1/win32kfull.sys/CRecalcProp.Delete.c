/*
 * XREFs of ?Delete@CRecalcProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CRecalcProp::Delete(CRecalcProp *this, __int64 a2, __int64 a3)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v5 || v4 )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v4,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x3Bu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
  if ( this )
  {
    CRecalcProp::`scalar deleting destructor'(this);
  }
}
