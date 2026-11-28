/*
 * XREFs of ??0?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAA@AEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@PEAV1@PEAX@Z @ 0x18030DB64
 * Callers:
 *     ??$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@Z @ 0x18030D670 (--$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73.c)
 *     ??$InvokeAsync@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@PEAX@Z @ 0x18030D788 (--$InvokeAsync@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // rcx

  *a1 = &CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::`vftable';
  v6 = a1 + 1;
  *v6 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6);
  a1[2] = a3;
  a1[3] = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
