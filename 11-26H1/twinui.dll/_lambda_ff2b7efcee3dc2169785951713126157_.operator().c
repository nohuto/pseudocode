/*
 * XREFs of _lambda_ff2b7efcee3dc2169785951713126157_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::DoInvoke
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     WPP_SF_
 */

PVOID *__fastcall lambda_ff2b7efcee3dc2169785951713126157_::operator()(_DWORD *a1, __int64 a2)
{
  PVOID *result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = (PVOID *)ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), &v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)wil::details::heap_allocator::allocate(0x28uLL);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = SharableItemSelectionChangeEvent::SelectionChange;
      *((_DWORD *)result + 8) = *a1;
      DirectUI::Element::_PostEvent(v4, (__int64)result, 33784LL);
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (PVOID *)WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 12),
                          0x1Au,
                          (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids);
      }
    }
  }
  return result;
}
