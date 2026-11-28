/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x18046C960
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_d8fff33cdc0de26f563a418292abd24d_::operator() @ 0x18046B860 (_lambda_d8fff33cdc0de26f563a418292abd24d_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_d8fff33cdc0de26f563a418292abd24d_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_d8fff33cdc0de26f563a418292abd24d_::operator()(a1 + 16, a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
