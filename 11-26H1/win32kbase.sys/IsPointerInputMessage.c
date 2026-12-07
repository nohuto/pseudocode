/*
 * XREFs of IsPointerInputMessage
 * Callers:
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     IsPointerInputMessageWithState
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPointerInputMessage(int a1)
{
  return (unsigned int)(a1 - 577) <= 3 || a1 != 589 && (unsigned int)(a1 - 581) <= 0x12;
}
