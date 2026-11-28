/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1803094E0
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke @ 0x180306580 (DirectUI--SimpleTimer--InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_019cae0209290942815451ddb5a78d90___::DoInvoke @ 0x18030E6B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_019cae0209290942815451ddb5a78d90___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0c271beba109ed0c7a41f71032016369___::DoInvoke @ 0x18030E710 (DirectUI--SimpleTimer--InvokeHelper__lambda_0c271beba109ed0c7a41f71032016369___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___::DoInvoke @ 0x18030E7B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c4e7f4527b7252cab6b9452148d0a9cb___--DoInvoke.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Event *v4; // rax

  v4 = (struct DirectUI::Event *)wil::details::heap_allocator::allocate(0x20uLL);
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = a2;
    DirectUI::Element::_PostEvent(a1, v4, 33784);
  }
}
