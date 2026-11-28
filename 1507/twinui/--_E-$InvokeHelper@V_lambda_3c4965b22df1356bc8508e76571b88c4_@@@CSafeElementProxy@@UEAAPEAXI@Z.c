/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180486690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAA@XZ @ 0x1804864A8 (--1-$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>::~InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
