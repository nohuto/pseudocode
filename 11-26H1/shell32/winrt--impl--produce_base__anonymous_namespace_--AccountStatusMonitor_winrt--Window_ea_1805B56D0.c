/*
 * XREFs of winrt::impl::produce_base__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_void_::Release @ 0x1805B56D0
 * Callers:
 *     <none>
 * Callees:
 *     winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference @ 0x18013B498 (winrt--impl--root_implements__anonymous_namespace_--AccountStatusMonitor_winrt--Windows--Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::produce_base__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_void_::Release(
        __int64 a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  unsigned __int64 v4; // r8

  v2 = (a1 - 16) & -(__int64)(a1 != 0);
  v3 = winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::subtract_final_reference(v2);
  if ( !v3 )
  {
    v4 = a1 - 8;
    if ( !a1 )
      v4 = v3 + 8;
    *(_QWORD *)v4 = v3 + 1;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  return v3;
}
