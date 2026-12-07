/*
 * XREFs of ?SetMouseMoveTimes_OLD@QHelper@@YAXAEBVCInputDest@@_K1@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall QHelper::SetMouseMoveTimes_OLD(QHelper *this, const struct CInputDest *a2, __int64 a3)
{
  __int64 Queue; // rax
  __int64 v7; // rax

  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 523);
  }
  Queue = CInputDest::GetQueue((__int64)this, 2);
  if ( Queue )
  {
    *(_QWORD *)(Queue + 224) = a2;
  }
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 538);
  }
  v7 = CInputDest::GetQueue((__int64)this, 2);
  if ( v7 )
  {
    *(_QWORD *)(v7 + 232) = a3;
  }
}
