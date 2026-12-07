/*
 * XREFs of ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 * Callers:
 *     NtUserGetPointerInfoList
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall CTouchProcessor::GetPointerInfoInternal(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        unsigned __int16 a3,
        unsigned int a4,
        unsigned int a5,
        struct tagPOINTER_TOUCH_INFO *a6)
{
  struct _LIST_ENTRY *v6; // rbx
  int v7; // r14d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 ThreadPointerHookData; // r10
  __int64 v13; // rsi
  char v14; // bl
  __int64 v15; // rdx
  __int64 v16; // r8
  char v18; // di
  __int64 UserSessionState; // rax
  int v20; // ecx
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  char v24; // di
  __int64 v25; // rax

  v6 = (struct _LIST_ENTRY *)((char *)a2 + 1208);
  v7 = a3;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1208, a3);
  if ( (ThreadPointerHookData
     || (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData((CTouchProcessor *)this, v6, v7)) != 0)
    && (*(_DWORD *)(ThreadPointerHookData + 48) & 8) == 0
    && (v13 = *(_QWORD *)(ThreadPointerHookData + 24)) != 0 )
  {
    v14 = 1;
    if ( a4 != 1 && a4 != *(_DWORD *)(ThreadPointerHookData + 20) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v14 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v18,
          *(void **)(UserSessionState + 70512),
          2u,
          4u,
          0x149u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v20 = 1629;
      goto LABEL_22;
    }
    if ( (unsigned int)CTouchProcessor::GetPointerData(this, *(int **)(ThreadPointerHookData + 24), a4, a5, a6) )
    {
      return 1LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v14 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
        v24,
        *(void **)(v25 + 70512),
        2u,
        4u,
        0x14Au,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        v13);
    }
  }
  else
  {
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70512),
        2u,
        4u,
        0x148u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        v7);
    }
  }
  v20 = 87;
LABEL_22:
  UserSetLastError(v20);
  return 0LL;
}
