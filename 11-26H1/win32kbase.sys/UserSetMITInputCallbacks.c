/*
 * XREFs of UserSetMITInputCallbacks
 * Callers:
 *     NtMITSetInputCallbacks
 * Callees:
 *     ?CreateCoreMsgPort@InputExtensibilityCallout@@AEAAJXZ
 *     ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserSetMITInputCallbacks(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  char v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // ebp
  char v15; // di
  char v16; // si
  __int64 v17; // rax
  char v18; // dl

  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v5 = 0;
  }
  if ( (_BYTE)a2 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x15u,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v3, a2) + 20264) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 183);
  }
  v10 = *(_QWORD **)(W32GetUserSessionState(v7, v6) + 17416);
  if ( *v10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 45);
  }
  *v10 = a1;
  if ( !v10[2] )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    InputExtensibilityCallout::CreateCoreMsgPort(*(InputExtensibilityCallout **)(UserSessionState + 17416));
    if ( !v10[2] )
    {
      KeBugCheck(0x164u);
    }
  }
  v12 = W32GetUserSessionState(v9, v8);
  if ( CInputThreadBase::DeclareThreadAsInput(*(CInputThreadBase **)(v12 + 19944)) )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70512),
        2u,
        2u,
        0x16u,
        &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v18 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x17u,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  return v14;
}
