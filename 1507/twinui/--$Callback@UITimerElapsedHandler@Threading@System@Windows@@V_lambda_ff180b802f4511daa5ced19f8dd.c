/*
 * XREFs of ??$Callback@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@WRL@Microsoft@@YA?AV?$ComPtr@UITimerElapsedHandler@Threading@System@Windows@@@01@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x18056166C
 * Callers:
 *     ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80 (-Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::_lambda_ff180b802f4511daa5ced19f8dd195d7_ @ 0x180561778 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--_lambda_ff180b802f4511daa5ced19f8dd195d7_.c)
 *     ??0?$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@@Z @ 0x1805617B8 (--0-$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // rax
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = lambda_ff180b802f4511daa5ced19f8dd195d7_::_lambda_ff180b802f4511daa5ced19f8dd195d7_(v8, a2);
    v4 = Microsoft::WRL::Details::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>(
           v5,
           v6);
  }
  *a1 = v4;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)(a2 + 8));
  return a1;
}
