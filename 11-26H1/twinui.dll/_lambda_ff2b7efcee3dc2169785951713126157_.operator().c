/*
 * XREFs of _lambda_ff2b7efcee3dc2169785951713126157_::operator()
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::DoInvoke
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     WPP_SF_
 */

__int64 __fastcall lambda_ff2b7efcee3dc2169785951713126157_::operator()(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), &v4);
  if ( (int)result >= 0 )
  {
    result = (__int64)wil::details::heap_allocator::allocate(0x28uLL);
    if ( result )
    {
      *(_QWORD *)(result + 8) = 0LL;
      *(_QWORD *)(result + 8) = SharableItemSelectionChangeEvent::SelectionChange;
      *(_DWORD *)(result + 32) = *a1;
      DirectUI::Element::_PostEvent(v4, result, 33784LL);
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        return WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Au, (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids);
      }
    }
  }
  return result;
}
