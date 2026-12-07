/*
 * XREFs of IsPointerInputMessageWithState
 * Callers:
 *     ?IsPointerQueuedMessageCoalescable@@YAHPEAUtagQ@@PEAUtagQMSG@@KK_KK@Z
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     PostInputMessage
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 *     xxxRealInternalGetMessage
 *     xxxRetrievePointerInputMessage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPointerInputMessageWithState(int a1)
{
  unsigned int v1; // eax
  int v2; // ecx
  _BOOL8 result; // rax

  v1 = a1 - 577;
  result = 0;
  if ( (unsigned int)(a1 - 577) <= 0x16 )
  {
    v2 = 8122367;
    if ( _bittest(&v2, v1) )
    {
      return 1;
    }
  }
  return result;
}
