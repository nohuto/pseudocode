/*
 * XREFs of ??1?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAA@XZ @ 0x18010BC78
 * Callers:
 *     ??$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@@Z @ 0x18010BB54 (--$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b9.c)
 *     ??_E?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18010BC40 (--_E-$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::~InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)(a1 + 8));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
