/*
 * XREFs of ??1?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAA@XZ @ 0x18030DC80
 * Callers:
 *     ??$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@Z @ 0x18030D670 (--$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73.c)
 *     ??_G?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18030DEA0 (--_G-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::~InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)(a1 + 8));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
