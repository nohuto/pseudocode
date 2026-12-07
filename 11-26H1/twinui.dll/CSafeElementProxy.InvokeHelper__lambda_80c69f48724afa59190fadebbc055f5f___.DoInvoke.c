/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke(__int64 a1)
{
  _QWORD *v2; // rax
  void *v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  LODWORD(v2) = ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v5);
  if ( (int)v2 >= 0 )
  {
    v2 = wil::details::heap_allocator::allocate(0x20uLL);
    if ( v2 )
    {
      v2[1] = 0LL;
      v2[1] = SettingsUIEvent::AppCommandsRetrieved;
      LODWORD(v2) = DirectUI::Element::_PostEvent(v5, (__int64)v2, 33784LL);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    LODWORD(v2) = SetEvent(v3);
  }
  return (int)v2;
}
