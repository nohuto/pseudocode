/*
 * XREFs of UserDeactivateMITInputProcessing
 * Callers:
 *     NtMITDeactivateInputProcessing
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??1VirtualTouchpadProcessor@@AEAA@XZ
 *     ?CoreMsgCloseAllDestinations@InputExtensibilityCallout@@AEAAXXZ
 *     _guard_dispatch_icall
 *     ApiSetEditionDeactivateMitInput
 *     CleanupTouchExtensibility
 *     GreDeleteFastMutex
 *     HandleInputThreadDeactivated
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall UserDeactivateMITInputProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // bl
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rsi
  char *v27; // rdi
  InputExtensibilityCallout *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rax
  char v33; // dl

  v3 = WPP_GLOBAL_Control;
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xFu,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  UserSessionState = W32GetUserSessionState(v3, a2, a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(UserSessionState + 19944) + 8LL))(*(_QWORD *)(UserSessionState + 19944));
  W32GetUserSessionState(v7, v6, v8);
  if ( !IsInputThread(v10, v9, v11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 311);
  }
  HandleInputThreadDeactivated(v13, v12, v14);
  ApiSetEditionDeactivateMitInput(v15);
  CleanupTouchExtensibility(v17, v16, v18);
  v22 = W32GetUserSessionState(v20, v19, v21);
  v26 = v22;
  v27 = *(char **)(v22 + 20448);
  if ( v27 )
  {
    VirtualTouchpadProcessor::~VirtualTouchpadProcessor(*(struct VPTPTouchpad ***)(v22 + 20448));
    GreDeleteFastMutex(v27);
    *(_QWORD *)(v26 + 20448) = 0LL;
  }
  v28 = *(InputExtensibilityCallout **)(W32GetUserSessionState(v24, v23, v25) + 17416);
  *(_QWORD *)v28 = 0LL;
  InputExtensibilityCallout::CoreMsgCloseAllDestinations(v28);
  v32 = W32GetUserSessionState(v30, v29, v31);
  *(_QWORD *)(v32 + 3272) = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (LODWORD(v32) = WPP_GLOBAL_Control->Flags[0], (v32 & 2) == 0)
    || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v33 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v33 || v4 )
  {
    LODWORD(v32) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v33,
                     v4,
                     WPP_GLOBAL_Control->AutoLogContext,
                     5u,
                     2u,
                     0x10u,
                     &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  return v32;
}
