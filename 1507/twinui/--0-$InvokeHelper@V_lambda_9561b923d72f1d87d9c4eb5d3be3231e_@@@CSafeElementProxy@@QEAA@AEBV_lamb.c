/*
 * XREFs of ??0?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAA@AEBV_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@PEAV1@PEAX@Z @ 0x180306820
 * Callers:
 *     ??$Invoke@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@Z @ 0x1803065EC (--$Invoke@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b.c)
 *     ??$InvokeAsync@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@PEAX@Z @ 0x180306704 (--$InvokeAsync@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rcx

  *a1 = &CSafeElementProxy::InvokeHelper<_lambda_9561b923d72f1d87d9c4eb5d3be3231e_>::`vftable';
  v6 = a1 + 1;
  *v6 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6);
  a1[2] = a3;
  a1[3] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
