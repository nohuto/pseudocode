/*
 * XREFs of ??_E?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801CE680
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_ @ 0x1801CE644 (_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_--__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_4c5a068b465f6f8dc9821fd61789d688_,1>::`vector deleting destructor'(
        _DWORD *a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_((__int64)(a1 + 4), a2);
  a1[3] = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(a1);
  return a1;
}
