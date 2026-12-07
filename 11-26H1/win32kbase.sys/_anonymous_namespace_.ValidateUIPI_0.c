/*
 * XREFs of _anonymous_namespace_::ValidateUIPI_0
 * Callers:
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     EtwTraceUIPIInputError
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall anonymous_namespace_::ValidateUIPI_0(UIPrivilegeIsolation *this, _DWORD *a2, __int64 a3)
{
  __int64 PtiFromInputDest; // rax
  const struct UIPIAccessor *v6; // r8
  __int64 v7; // rsi
  char v9; // bp
  __int64 v10; // rdi
  int v11; // ebx
  PETHREAD *v12; // rax
  char v13; // bl
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // di
  __int64 UserSessionState; // rax
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-20h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  if ( !*a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 216);
  }
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((__int64)a2, 2LL, a3);
  v7 = PtiFromInputDest;
  if ( !PtiFromInputDest )
  {
    return 1;
  }
  v9 = UIPrivilegeIsolation::CheckAccess(
         this,
         (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)(*(_QWORD *)(PtiFromInputDest + 456) + 304LL),
         v6);
  if ( !v9 )
  {
    v10 = *(_QWORD *)(v7 + 464);
    v11 = *(_DWORD *)(v10 + 8);
    v20 = *(_QWORD *)v10;
    v12 = (PETHREAD *)PtiCurrent();
    v19 = v11;
    v13 = 1;
    v18 = v20;
    EtwTraceUIPIInputError(v12, (PETHREAD *)v7, v10, &v18, 1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v13 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v16,
        *(void **)(UserSessionState + 70512),
        3u,
        6u,
        0xBu,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
  }
  return v9;
}
