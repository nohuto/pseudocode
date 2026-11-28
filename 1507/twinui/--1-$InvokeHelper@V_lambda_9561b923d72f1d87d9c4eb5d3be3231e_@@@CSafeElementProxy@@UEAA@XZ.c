/*
 * XREFs of ??1?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAA@XZ @ 0x180306878
 * Callers:
 *     ??$Invoke@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@Z @ 0x1803065EC (--$Invoke@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b.c)
 *     ??_G?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180306910 (--_G-$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::~InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)(a1 + 8));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
