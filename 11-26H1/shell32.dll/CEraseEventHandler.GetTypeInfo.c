/*
 * XREFs of ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z
 */

__int64 __fastcall CEraseEventHandler::GetTypeInfo(CEraseEventHandler *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CEraseEventHandler *)((char *)this - 40), a2, a3, a4);
}
