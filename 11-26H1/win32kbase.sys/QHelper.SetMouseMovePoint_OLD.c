/*
 * XREFs of ?SetMouseMovePoint_OLD@QHelper@@YAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ?GetDpiAwarenessContext@CInputDest@@QEBAKXZ
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall QHelper::SetMouseMovePoint_OLD(
        QHelper *this,
        const struct CInputDest *a2,
        const struct tagLOGICALPOINT *a3)
{
  __int64 Queue; // rbx

  Queue = CInputDest::GetQueue((__int64)this, 2);
  if ( Queue )
  {
    if ( (((unsigned __int16)(*((_DWORD *)a2 + 2) >> 8) ^ (unsigned __int16)((unsigned int)CInputDest::GetDpiAwarenessContext(this) >> 8)) & 0x1FF) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 511);
    }
    *(_QWORD *)(Queue + 208) = *(_QWORD *)a2;
    *(_DWORD *)(Queue + 216) = *((_DWORD *)a2 + 2);
  }
}
