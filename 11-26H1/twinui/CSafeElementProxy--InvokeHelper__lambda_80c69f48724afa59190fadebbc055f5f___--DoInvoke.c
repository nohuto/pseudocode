/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke @ 0x1802E5D30
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x180251890 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  void *v3; // rcx
  DirectUI::Element *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v4) >= 0 )
  {
    v2 = (struct DirectUI::Event *)wil::details::heap_allocator::allocate(0x20uLL);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 1) = SettingsUIEvent::AppCommandsRetrieved;
      DirectUI::Element::_PostEvent(v4, v2, 33784);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
