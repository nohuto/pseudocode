/*
 * XREFs of ??_G?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180306910
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAA@XZ @ 0x180306878 (--1-$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::~InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
