/*
 * XREFs of ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801EA470
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_::operator() @ 0x1801EA05C (_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_,1>::Invoke(
        __int64 a1,
        volatile int *a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_::operator()(a1 + 16, a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
