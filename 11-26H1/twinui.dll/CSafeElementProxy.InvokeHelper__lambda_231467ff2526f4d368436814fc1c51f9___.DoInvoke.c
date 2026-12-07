/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke(__int64 a1)
{
  _QWORD *v2; // rax
  void *v3; // rcx
  void *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  LODWORD(v2) = ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v6);
  if ( (int)v2 >= 0 )
  {
    v2 = wil::details::heap_allocator::allocate(0x20uLL);
    if ( v2 )
    {
      v2[1] = 0LL;
      v3 = AccountsSettingsUIEvent::AppAccountSettingError;
      if ( !*(_DWORD *)(a1 + 16) )
      {
        v3 = AccountsSettingsUIEvent::AppAccountSettingsRetrieved;
      }
      v2[1] = v3;
      LODWORD(v2) = DirectUI::Element::_PostEvent(v6, (__int64)v2, 33784LL);
    }
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
  {
    LODWORD(v2) = SetEvent(v4);
  }
  return (int)v2;
}
