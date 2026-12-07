/*
 * XREFs of ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerMsgData *__fastcall CTouchProcessor::GetPrevMsgId(CTouchProcessor *this, __int64 a2)
{
  struct CPointerMsgData *NonConstMsgData; // rbx
  __int64 v3; // rax

  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(this, a2);
  while ( 1 )
  {
    v3 = *(_QWORD *)NonConstMsgData;
    NonConstMsgData = (struct CPointerMsgData *)v3;
    if ( !*(_WORD *)(v3 + 16) )
    {
      break;
    }
    if ( (*(_DWORD *)(v3 + 36) & 0x80u) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10790);
    }
    if ( (*((_DWORD *)NonConstMsgData + 9) & 0x20) == 0 )
    {
      return NonConstMsgData;
    }
  }
  return 0LL;
}
