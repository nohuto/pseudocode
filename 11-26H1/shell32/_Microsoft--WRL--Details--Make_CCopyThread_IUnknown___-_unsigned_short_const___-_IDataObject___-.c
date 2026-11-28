/*
 * XREFs of _Microsoft::WRL::Details::Make_CCopyThread_IUnknown___&_unsigned_short_const___&_IDataObject___&_unsigned_long_&_unsigned_short_const___&__::_1_::dtor$0 @ 0x1805D86BE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180265C28 (--1-$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U-$InvokeModeOptio.c)
 */

volatile signed __int32 *__fastcall Microsoft::WRL::Details::Make_CCopyThread_IUnknown_____unsigned_short_const_____IDataObject_____unsigned_long___unsigned_short_const______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(*(_DWORD *)(a2 + 48) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(*(volatile signed __int32 ***)(a2 + 128));
  }
  return result;
}
