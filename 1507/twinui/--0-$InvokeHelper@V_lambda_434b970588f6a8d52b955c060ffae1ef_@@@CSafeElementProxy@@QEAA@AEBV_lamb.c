/*
 * XREFs of ??0?$InvokeHelper@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAA@AEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@PEAV1@PEAX@Z @ 0x18010BBE8
 * Callers:
 *     ??$InvokeAsync@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@PEAX@Z @ 0x18010BA58 (--$InvokeAsync@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b970588f6a8d52b955c060ffae1ef_@@@Z @ 0x18010BB54 (--$Invoke@V_lambda_434b970588f6a8d52b955c060ffae1ef_@@@CSafeElementProxy@@QEAAJAEBV_lambda_434b9.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rcx

  *a1 = &CSafeElementProxy::InvokeHelper<_lambda_434b970588f6a8d52b955c060ffae1ef_>::`vftable';
  v6 = a1 + 1;
  *v6 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6);
  a1[2] = a3;
  a1[3] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
