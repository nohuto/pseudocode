/*
 * XREFs of ?GetMouseMoveTime64_OLD@QHelper@@YA_KAEBVCInputDest@@@Z
 * Callers:
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 */

__int64 __fastcall QHelper::GetMouseMoveTime64_OLD(QHelper *this, const struct CInputDest *a2)
{
  __int64 v2; // rbx
  __int64 Queue; // rax

  v2 = 0LL;
  Queue = CInputDest::GetQueue((__int64)this, 2);
  if ( Queue )
  {
    return *(_QWORD *)(Queue + 224);
  }
  return v2;
}
