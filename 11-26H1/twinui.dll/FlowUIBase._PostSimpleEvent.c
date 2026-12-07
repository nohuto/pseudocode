/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_019cae0209290942815451ddb5a78d90___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0c271beba109ed0c7a41f71032016369___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::DoInvoke
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

_QWORD *__fastcall FlowUIBase::_PostSimpleEvent(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = wil::details::heap_allocator::allocate(0x20uLL);
  if ( result )
  {
    result[1] = a2;
    return (_QWORD *)DirectUI::Element::_PostEvent(a1, (__int64)result, 33784LL);
  }
  return result;
}
