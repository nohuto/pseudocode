/*
 * XREFs of ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 * Callers:
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 *     ?GetPointerInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     NtUserGetPointerType
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 */

_LIST_ENTRY *__fastcall CTouchProcessor::FindThreadPointerData(
        CTouchProcessor *this,
        struct _LIST_ENTRY *a2,
        __int16 a3)
{
  _LIST_ENTRY *Flink; // rbx
  __int64 Blink; // rdx
  struct CPointerMsgData *NonConstMsgData; // rax

  Flink = a2->Flink;
  if ( a2->Flink == a2 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    Blink = (__int64)Flink[1].Blink;
    if ( Blink )
    {
      NonConstMsgData = CTouchProcessor::GetNonConstMsgData(this, Blink);
      if ( !*((_BYTE *)NonConstMsgData + 56) )
      {
        KeBugCheckEx(0x164u, 0x25uLL, (ULONG_PTR)NonConstMsgData, 4uLL, 4uLL);
      }
    }
    if ( LOWORD(Flink[1].Flink) == a3 )
    {
      break;
    }
    Flink = Flink->Flink;
    if ( Flink == a2 )
    {
      return 0LL;
    }
  }
  return Flink;
}
