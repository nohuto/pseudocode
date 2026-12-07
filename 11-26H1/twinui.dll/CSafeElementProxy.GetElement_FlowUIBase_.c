/*
 * XREFs of ??$GetElement@VFlowUIBase@@@CSafeElementProxy@@QEAAJPEAPEAVFlowUIBase@@@Z
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ
 *     ?DoInvoke@?$InvokeHelper@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@UEAAXXZ
 *     ?DoInvoke@?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAXXZ
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CSafeElementProxy::GetElement<FlowUIBase>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<FlowUIBase>(*(_QWORD *)(a1 + 16));
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
