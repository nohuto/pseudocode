/*
 * XREFs of ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callers:
 *     NtUserGetPointerFrameTimes
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameTimesInternal(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        unsigned __int16 a3,
        unsigned int a4,
        struct TELEMETRY_POINTER_FRAME_TIMES *a5)
{
  struct _LIST_ENTRY *v5; // rdi
  int v6; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 ThreadPointerHookData; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  char v15; // bl
  char v16; // di
  __int64 UserSessionState; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax

  v5 = (struct _LIST_ENTRY *)((char *)a2 + 1208);
  v6 = a3;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1208, a3);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData((CTouchProcessor *)this, v5, v6)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0
    && (v9 = *(_QWORD *)(ThreadPointerHookData + 24)) != 0 )
  {
    if ( (unsigned int)CTouchProcessor::GetPointerDataTimes(this, v9, a4, a5) )
    {
      return 1LL;
    }
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x147u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  else
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 70512),
        2u,
        4u,
        0x146u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        v6);
    }
  }
  UserSetLastError(87);
  return 0LL;
}
