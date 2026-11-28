/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180486650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAA@XZ @ 0x180486474 (--1-$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::~InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
