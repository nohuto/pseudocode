/*
 * XREFs of ??0?$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x1805617B8
 * Callers:
 *     ??$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@WRL@Microsoft@@YA?AV?$ComPtr@UITimerElapsedHandler@Threading@System@Windows@@@01@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x18056166C (--$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::_lambda_ff180b802f4511daa5ced19f8dd195d7_ @ 0x180561778 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--_lambda_ff180b802f4511daa5ced19f8dd195d7_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::System::Threading::ITimerElapsedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>::`vftable';
  lambda_ff180b802f4511daa5ced19f8dd195d7_::_lambda_ff180b802f4511daa5ced19f8dd195d7_((_QWORD *)(a1 + 16), (_QWORD *)a2);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)(a2 + 8));
  return a1;
}
