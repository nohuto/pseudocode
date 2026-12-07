/*
 * XREFs of ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callers:
 *     _lambda_2948d61e21ea889f487699dcf0f00513_::operator()
 *     W32AttachToProcessAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?ButtonState@Mouse@InputTraceLogging@@SAXK@Z
 *     ?SessionInfo@Win32k@InputTraceLogging@@SAXXZ
 *     ?Settings@PTP@InputTraceLogging@@SAXAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 *     ?TraceCurrentConfig@InputConfig@@SAXXZ
 *     ?TraceCurrentState@CCursorClip@@SAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     RIMTraceAllDevices
 *     TraceRawMouseThrottlingThresholds
 *     UserIsDisconnectConnection
 */

void __fastcall InputCoreProviderCallbackWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 UserSessionState; // rax
  _BYTE v25[200]; // [rsp+20h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 71232) && !UserIsDisconnectConnection(v4, v3, v5) )
  {
    CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v25);
    InputTraceLogging::Win32k::SessionInfo(v7, v6, v8);
    InputConfig::TraceCurrentConfig(v10, v9, v11);
    CCursorClip::TraceCurrentState(v13, v12, v14);
    if ( anonymous_namespace_::GetMouseProcessor(v16, v15, v17) )
    {
      InputTraceLogging::Mouse::ButtonState();
    }
    TraceRawMouseThrottlingThresholds(v19, v18, v20);
    UserSessionState = W32GetUserSessionState(v22, v21, v23);
    InputTraceLogging::PTP::Settings((const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)(UserSessionState + 17800));
    RIMTraceAllDevices();
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v25);
  }
}
