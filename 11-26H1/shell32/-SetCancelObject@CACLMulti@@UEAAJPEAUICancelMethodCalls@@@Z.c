/*
 * XREFs of ?SetCancelObject@CACLMulti@@UEAAJPEAUICancelMethodCalls@@@Z @ 0x180466920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::SetCancelObject(IUnknown **this, struct ICancelMethodCalls *a2)
{
  IUnknown_Set(this + 4, a2);
  return 0LL;
}
