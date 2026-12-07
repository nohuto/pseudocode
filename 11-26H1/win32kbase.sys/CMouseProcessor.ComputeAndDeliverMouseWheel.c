/*
 * XREFs of ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ComputeWheelData@CWheelEvent@CMouseProcessor@@AEBAGXZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     _guard_dispatch_icall
 *     APISetEditionGetMouseWheelRoutingMode
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ComputeAndDeliverMouseWheel(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2)
{
  __int64 v3; // rdx
  int MouseWheelRoutingMode; // ebx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // di
  char v11; // bl
  __int64 UserSessionState; // rax
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-38h]
  int v15; // [rsp+58h] [rbp-30h]
  unsigned int v16; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int16 v17; // [rsp+60h] [rbp-28h]

  v3 = *((_QWORD *)a2 + 1);
  MouseWheelRoutingMode = 2;
  if ( (*(_DWORD *)(v3 + 128) & 8) != 0 )
  {
LABEL_6:
    if ( ((**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2) & 0xC00) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5226);
    }
    v7 = (**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2);
    v13[1] = *((_QWORD *)a2 + 1);
    v13[0] = &CMouseProcessor::CWheelEvent::`vftable';
    v14 = 0;
    v15 = MouseWheelRoutingMode;
    v16 = ((unsigned int)~v7 >> 10) & 1;
    v17 = CMouseProcessor::CWheelEvent::ComputeWheelData((CMouseProcessor::CWheelEvent *)v13, v8);
    v14 = 3;
    CMouseProcessor::ProcessMouseWheel(this, (const struct CMouseProcessor::CWheelEvent *)v13);
    return;
  }
  if ( *(_DWORD *)(v3 + 120) == 34 || CMouseProcessor::AppCompatWheelRoutingRequested(this, v3) )
  {
    MouseWheelRoutingMode = 0;
  }
  else
  {
    if ( CMouseProcessor::HittestWheelRoutingRequested(this, v3) )
    {
      goto LABEL_6;
    }
    MouseWheelRoutingMode = APISetEditionGetMouseWheelRoutingMode(v6);
    if ( MouseWheelRoutingMode )
    {
      goto LABEL_6;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(this, v3) + 20056) )
  {
    goto LABEL_6;
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70512),
      3u,
      6u,
      0x2Cu,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
}
