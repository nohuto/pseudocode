/*
 * XREFs of ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 * Callers:
 *     ForceCapture
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall CMouseProcessor::ForceMouseOwner(CMouseProcessor *this, const struct tagINPUTDEST *a2, __int64 a3)
{
  int v3; // r14d
  WPP_TRACE_CONTROL_BLOCK *v6; // rdx
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  _BYTE v13[128]; // [rsp+50h] [rbp-B8h] BYREF

  v3 = a3;
  v6 = WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70512),
      4u,
      6u,
      0x14u,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids,
      v3);
  }
  if ( a2 )
  {
    CInputDest::CInputDest((CInputDest *)v13, a2);
    CMouseProcessor::MouseOwner::Set((CMouseProcessor *)((char *)this + 4296), (const struct CInputDest *)v13, v10);
    CInputDest::~CInputDest((CInputDest *)v13, v11, v12);
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) )
  {
    CMouseProcessor::MouseOwner::Clear((CMouseProcessor *)((char *)this + 4296), (__int64)v6, a3);
  }
}
