/*
 * XREFs of winrt::implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::find_interface
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable> )
  {
    v2 = a2[1] + 0x6FE1EF9A5528A564LL;
  }
  if ( v2 )
  {
    return 0LL;
  }
  else
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
}
