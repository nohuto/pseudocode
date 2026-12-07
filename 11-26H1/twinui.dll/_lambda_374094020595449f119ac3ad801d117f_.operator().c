/*
 * XREFs of _lambda_374094020595449f119ac3ad801d117f_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::DoInvoke
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     WPP_SF_
 */

PVOID *__fastcall lambda_374094020595449f119ac3ad801d117f_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  PVOID *result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v2 = *(_QWORD *)(a2 + 16);
  v4 = 0LL;
  result = (PVOID *)ElementCast<DirectUI::Element>(v2, &v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)wil::details::heap_allocator::allocate(0x20uLL);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = SharingUIRefreshEvent::FetchCompleted;
      DirectUI::Element::_PostEvent(v4, (__int64)result, 33784LL);
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (PVOID *)WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 12),
                          0x17u,
                          (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids);
      }
    }
  }
  return result;
}
