/*
 * XREFs of ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 * Callers:
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     SetUnavailableInputSource
 */

void __fastcall QHelper::ClearPendingMouseMoveSource(QHelper *this, const struct CInputDest *a2)
{
  __int64 Queue; // rax

  Queue = CInputDest::GetQueue((__int64)this, 2);
  if ( Queue )
  {
    SetUnavailableInputSource((_QWORD *)(Queue + 328));
  }
}
