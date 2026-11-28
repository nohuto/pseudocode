/*
 * XREFs of _lambda_4f1d78196dc6170ca016c12454fae408_::_lambda_4f1d78196dc6170ca016c12454fae408_ @ 0x18026325C
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_4f1d78196dc6170ca016c12454fae408_@@$01@Details@WRL@Microsoft@@AEAV_lambda_4f1d78196dc6170ca016c12454fae408_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_4f1d78196dc6170ca016c12454fae408_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_4f1d78196dc6170ca016c12454fae408_@@@Z @ 0x180262E98 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInt_ea_180262E98.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall lambda_4f1d78196dc6170ca016c12454fae408_::_lambda_4f1d78196dc6170ca016c12454fae408_(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::WeakRef::WeakRef(a1, a2);
  a1[1] = a2[1];
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 2), (const struct AgileGitPtr *)(a2 + 2));
  return a1;
}
