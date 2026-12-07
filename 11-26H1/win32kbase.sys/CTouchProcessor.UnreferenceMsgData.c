/*
 * XREFs of ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?UpdateMsgData@CTouchProcessor@@AEAAX_KKK0@Z
 *     ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callees:
 *     ??B?$SGTRACINGgBaseLog@PEAURECORDER_LOG__@@@@QEBAPEAURECORDER_LOG__@@XZ
 *     ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 *     ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?UnreferenceMsgData@PointerMsg@InputTraceLogging@@SAX_KKW4tagPOINTERMSGDATA_REFTYPE@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_Lq
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CTouchProcessor::UnreferenceMsgData(PERESOURCE *a1, __int64 a2, int a3)
{
  ULONG_PTR v3; // r15
  struct CPointerMsgData *NonConstMsgData; // rbx
  char v7; // di
  WPP_TRACE_CONTROL_BLOCK **v8; // rdx
  _UNKNOWN **v9; // r8
  char v10; // si
  char v11; // bp
  __int64 UserSessionState; // rax
  char v13; // al
  char v14; // bp
  void *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  v3 = a3;
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData((CTouchProcessor *)a1, a2);
  v7 = 1;
  if ( !tagDomLock::IsLockedShared(a1 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11334);
  }
  if ( !*((_DWORD *)NonConstMsgData + 6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11350);
  }
  _InterlockedDecrement((volatile signed __int32 *)NonConstMsgData + 6);
  v8 = &WPP_GLOBAL_Control;
  v9 = &WPP_RECORDER_INITIALIZED;
  if ( (_DWORD)v3 == 1 )
  {
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11355);
      v8 = &WPP_GLOBAL_Control;
      v9 = &WPP_RECORDER_INITIALIZED;
    }
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x40) == 0 )
    {
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 70512),
          2u,
          4u,
          0x11Eu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
          NonConstMsgData);
      }
    }
    *((_DWORD *)NonConstMsgData + 9) &= ~0x40u;
  }
  else if ( (unsigned int)v3 > 8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11366);
    return;
  }
  if ( !*((_BYTE *)NonConstMsgData + v3 + 52) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 11371);
  }
  v13 = *((_BYTE *)NonConstMsgData + v3 + 52);
  if ( !v13 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v7 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = (void *)SGTRACINGgBaseLog<RECORDER_LOG__ *>::operator RECORDER_LOG__ *(
                      (__int64)WPP_GLOBAL_Control,
                      (__int64)v8,
                      (__int64)v9);
      WPP_RECORDER_AND_TRACE_SF_Lq(WPP_GLOBAL_Control->Logger, v7, v14, v15, BugCheckParameter4, v19, 0x11Fu, v20);
    }
    KeBugCheckEx(0x164u, 0x25uLL, (ULONG_PTR)NonConstMsgData, v3, v3);
  }
  *((_BYTE *)NonConstMsgData + v3 + 52) = v13 - 1;
  if ( !*((_DWORD *)NonConstMsgData + 6) )
  {
    v16 = 0LL;
    do
    {
      if ( *((_BYTE *)NonConstMsgData + v16 + 52) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 196609, (unsigned __int16)v16 | 0x2C7C0000);
        if ( *((_BYTE *)NonConstMsgData + v16 + 52) )
        {
          KeBugCheckEx(0x164u, 0x25uLL, (ULONG_PTR)NonConstMsgData, v3, (unsigned int)v16);
        }
      }
      v16 = (unsigned int)(v16 + 1);
    }
    while ( (unsigned int)v16 <= 8 );
  }
  InputTraceLogging::PointerMsg::UnreferenceMsgData(
    a2,
    *((unsigned int *)NonConstMsgData + 6),
    v3,
    *((unsigned __int8 *)NonConstMsgData + v3 + 52));
  if ( !*((_DWORD *)NonConstMsgData + 6) )
  {
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x20) == 0 )
    {
      CTouchProcessor::FreePointerInfoNode(a1, v17, *((_DWORD *)NonConstMsgData + 7), *((_DWORD *)NonConstMsgData + 8));
    }
    CTouchProcessor::FreeMsgData(a1, a2);
  }
}
