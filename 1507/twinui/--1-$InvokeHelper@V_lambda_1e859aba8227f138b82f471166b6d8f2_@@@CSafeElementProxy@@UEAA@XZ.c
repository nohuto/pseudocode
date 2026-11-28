/*
 * XREFs of ??1?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAA@XZ @ 0x180486474
 * Callers:
 *     ??$Invoke@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_1e859aba8227f138b82f471166b6d8f2_@@@Z @ 0x18048553C (--$Invoke@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@QEAAJAEBV_lambda_1e859.c)
 *     ??_G?$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180486650 (--_G-$InvokeHelper@V_lambda_1e859aba8227f138b82f471166b6d8f2_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::~InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_1e859aba8227f138b82f471166b6d8f2_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 40));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
