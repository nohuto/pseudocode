/*
 * XREFs of ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 * Callers:
 *     ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?MakeThreadPointerHookData@@YAHPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 *     ?PointerMsgIdFromHookCall@@YA_KPEAUtagTHREADINFO@@I_J@Z
 *     EditionFindThreadPointerData
 *     xxxDiscardPointerFrameMessagesInternal
 *     xxxPromotePointerToMouse
 *     xxxRetrievePointerInputMessage
 *     xxxSendPointerMessage
 * Callees:
 *     <none>
 */

struct tagTHREADPOINTERDATA *__fastcall FindThreadPointerData(
        struct _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v4; // bx
  __int64 UserSessionState; // rax

  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  return (struct tagTHREADPOINTERDATA *)CTouchProcessor::FindThreadPointerData(
                                          *(_QWORD *)(UserSessionState + 3248),
                                          (__int64)a1,
                                          v4);
}
