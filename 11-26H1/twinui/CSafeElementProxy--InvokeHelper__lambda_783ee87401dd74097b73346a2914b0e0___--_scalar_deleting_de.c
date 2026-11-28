/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_scalar_deleting_destructor_ @ 0x18038F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___ @ 0x18038F440 (CSafeElementProxy--InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_scalar_deleting_destructor_(
        void *Block,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::_InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
