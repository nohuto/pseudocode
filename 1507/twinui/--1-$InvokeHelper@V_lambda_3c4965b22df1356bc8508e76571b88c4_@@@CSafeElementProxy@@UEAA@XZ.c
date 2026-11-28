/*
 * XREFs of ??1?$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAA@XZ @ 0x1804864A8
 * Callers:
 *     ??$Invoke@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c4965b22df1356bc8508e76571b88c4_@@@Z @ 0x18048568C (--$Invoke@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c496.c)
 *     ??_E?$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180486690 (--_E-$InvokeHelper@V_lambda_3c4965b22df1356bc8508e76571b88c4_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>::~InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_3c4965b22df1356bc8508e76571b88c4_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
