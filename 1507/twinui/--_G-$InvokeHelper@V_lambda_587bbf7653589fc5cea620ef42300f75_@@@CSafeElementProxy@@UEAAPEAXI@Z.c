/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804866D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAA@XZ @ 0x1804864DC (--1-$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::~InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
