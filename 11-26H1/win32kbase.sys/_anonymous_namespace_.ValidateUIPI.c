/*
 * XREFs of _anonymous_namespace_::ValidateUIPI
 * Callers:
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?CanAccessMouseOwner@CMouseProcessor@@QEBA_NUtagUIPI_INFO@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     EtwTraceUIPIInputError
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall anonymous_namespace_::ValidateUIPI(const struct tagUIPI_INFO *a1, _DWORD *a2, __int64 a3)
{
  __int64 PtiFromInputDest; // rax
  __int64 v6; // rsi
  char v8; // bp
  __int64 v9; // rdi
  int v10; // ebx
  PETHREAD *v11; // rax
  char v12; // bl
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // di
  __int64 UserSessionState; // rax
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  int v18; // [rsp+48h] [rbp-20h]

  if ( !*a2 )
  {
    LODWORD(v17) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 187);
  }
  PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((__int64)a2, 2LL, a3);
  v6 = PtiFromInputDest;
  if ( !PtiFromInputDest )
  {
    return 1;
  }
  v8 = UIPrivilegeIsolation::CheckAccess(
         a1,
         (const struct tagUIPI_INFO *)(*(_QWORD *)(PtiFromInputDest + 456) + 304LL),
         0);
  if ( !v8 )
  {
    v9 = *(_QWORD *)(v6 + 464);
    v10 = *(_DWORD *)(v9 + 8);
    v17 = *(_QWORD *)v9;
    v11 = (PETHREAD *)PtiCurrent();
    v18 = v10;
    v12 = 1;
    EtwTraceUIPIInputError(v11, (PETHREAD *)v6, v9, &v17, 1);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v12 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v15,
        *(void **)(UserSessionState + 70512),
        3u,
        6u,
        0xAu,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
  }
  return v8;
}
