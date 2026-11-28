/*
 * XREFs of ?Invoke@?$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIThreadPoolTimer@Threading@System@Windows@@@Z @ 0x180561DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::operator() @ 0x180561948 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>::Invoke(
        __int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = lambda_ff180b802f4511daa5ced19f8dd195d7_::operator()((_QWORD *)(a1 + 16));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
