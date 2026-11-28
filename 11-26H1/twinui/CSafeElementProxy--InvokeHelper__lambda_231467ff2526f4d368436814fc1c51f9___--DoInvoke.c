/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke @ 0x1802E9EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x180251890 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  void *v3; // rcx
  void *v4; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64 *)&v5) >= 0 )
  {
    v2 = (struct DirectUI::Event *)wil::details::heap_allocator::allocate(0x20uLL);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      v3 = AccountsSettingsUIEvent::AppAccountSettingError;
      if ( !*(_DWORD *)(a1 + 16) )
        v3 = AccountsSettingsUIEvent::AppAccountSettingsRetrieved;
      *((_QWORD *)v2 + 1) = v3;
      DirectUI::Element::_PostEvent(v5, v2, 33784);
    }
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    SetEvent(v4);
}
