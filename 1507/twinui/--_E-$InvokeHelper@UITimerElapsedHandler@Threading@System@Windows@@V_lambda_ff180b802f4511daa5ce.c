/*
 * XREFs of ??_E?$InvokeHelper@UITimerElapsedHandler@Threading@System@Windows@@V_lambda_ff180b802f4511daa5ced19f8dd195d7_@@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180561A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::System::Threading::ITimerElapsedHandler,_lambda_ff180b802f4511daa5ced19f8dd195d7_,1>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
