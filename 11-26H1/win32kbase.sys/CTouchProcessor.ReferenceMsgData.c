/*
 * XREFs of ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 *     ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 *     ?MarkPointerMessageGenerated@CTouchProcessor@@QEAAXI_JHPEAX@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?UpdateMsgData@CTouchProcessor@@AEAAX_KKK0@Z
 *     ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ReferenceMsgData@PointerMsg@InputTraceLogging@@SAX_KKW4tagPOINTERMSGDATA_REFTYPE@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_Lq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CTouchProcessor::ReferenceMsgData(PERESOURCE *a1, __int64 a2, int a3)
{
  __int64 v3; // rbp
  struct CPointerMsgData *NonConstMsgData; // rdi
  bool IsLockedShared; // al
  __int64 v8; // r8
  char v9; // bl
  _UNKNOWN **v10; // rdx
  char v11; // si
  char v12; // r14
  __int64 UserSessionState; // rax
  char v15; // r14
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+38h] [rbp-40h]

  v3 = a3;
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData((CTouchProcessor *)a1, a2);
  IsLockedShared = tagDomLock::IsLockedShared(a1 + 4);
  v9 = 1;
  if ( !IsLockedShared )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11279);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)NonConstMsgData + 6, 1u) == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11287);
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( (_DWORD)v3 == 1 )
  {
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11291);
      v10 = &WPP_RECORDER_INITIALIZED;
    }
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) != 0 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v8);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70512),
          2u,
          4u,
          0x11Cu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
          NonConstMsgData);
      }
    }
    *((_DWORD *)NonConstMsgData + 9) |= 0x40u;
  }
  else if ( (unsigned int)v3 > 8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11302);
    return;
  }
  if ( (*((_BYTE *)NonConstMsgData + v3 + 52))++ == 0xFF )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11308);
  }
  if ( !*((_BYTE *)NonConstMsgData + v3 + 52) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v8);
      WPP_RECORDER_AND_TRACE_SF_Lq(WPP_GLOBAL_Control->Logger, v9, v15, *(void **)(v16 + 70512), v17, v18, 0x11Du, v19);
    }
  }
  InputTraceLogging::PointerMsg::ReferenceMsgData(
    a2,
    *((unsigned int *)NonConstMsgData + 6),
    v3,
    *((unsigned __int8 *)NonConstMsgData + v3 + 52));
}
