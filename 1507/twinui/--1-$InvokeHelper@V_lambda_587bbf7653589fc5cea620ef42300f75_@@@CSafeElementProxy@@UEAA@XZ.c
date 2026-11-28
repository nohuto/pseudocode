/*
 * XREFs of ??1?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAA@XZ @ 0x1804864DC
 * Callers:
 *     ??$Invoke@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_587bbf7653589fc5cea620ef42300f75_@@@Z @ 0x1804857B8 (--$Invoke@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_587bb.c)
 *     ??_G?$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1804866D0 (--_G-$InvokeHelper@V_lambda_587bbf7653589fc5cea620ef42300f75_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::~InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_587bbf7653589fc5cea620ef42300f75_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
