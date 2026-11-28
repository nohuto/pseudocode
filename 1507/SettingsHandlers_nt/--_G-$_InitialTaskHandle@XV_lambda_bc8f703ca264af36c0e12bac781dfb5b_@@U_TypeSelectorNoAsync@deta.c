/*
 * XREFs of ??_G?$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z @ 0x1800FFAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@UEAA@XZ @ 0x1800FE318 (--1-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSe.c)
 */

_QWORD *__fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_bc8f703ca264af36c0e12bac781dfb5b_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_79970520d6ddfc2c97850e4ba1a15c6f_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_79970520d6ddfc2c97850e4ba1a15c6f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_79970520d6ddfc2c97850e4ba1a15c6f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
