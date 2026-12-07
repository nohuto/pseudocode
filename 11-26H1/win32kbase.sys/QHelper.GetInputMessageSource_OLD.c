/*
 * XREFs of ?GetInputMessageSource_OLD@QHelper@@YAPEAUtagINPUT_MESSAGE_SOURCE@@AEBVCInputDest@@@Z
 * Callers:
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 */

struct tagINPUT_MESSAGE_SOURCE *__fastcall QHelper::GetInputMessageSource_OLD(
        QHelper *this,
        const struct CInputDest *a2)
{
  __int64 Queue; // rax

  Queue = CInputDest::GetQueue((__int64)this, 2);
  return (struct tagINPUT_MESSAGE_SOURCE *)((Queue + 580) & -(__int64)(Queue != 0));
}
