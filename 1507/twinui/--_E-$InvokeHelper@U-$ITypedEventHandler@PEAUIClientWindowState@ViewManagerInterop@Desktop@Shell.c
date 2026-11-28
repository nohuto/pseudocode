/*
 * XREFs of ??_E?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_4f1d78196dc6170ca016c12454fae408_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802638B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4f1d78196dc6170ca016c12454fae408_::__lambda_4f1d78196dc6170ca016c12454fae408_ @ 0x1801BE04C (_lambda_4f1d78196dc6170ca016c12454fae408_--__lambda_4f1d78196dc6170ca016c12454fae408_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4f1d78196dc6170ca016c12454fae408_,2>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_4f1d78196dc6170ca016c12454fae408_::__lambda_4f1d78196dc6170ca016c12454fae408_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
