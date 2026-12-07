/*
 * XREFs of ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     WINRT_IMPL_SysFreeString
 */

void __fastcall winrt::hresult_out_of_bounds::~hresult_out_of_bounds(BSTR *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(this + 2);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v2);
  }
  if ( *this )
  {
    WINRT_IMPL_SysFreeString(*this);
    *this = 0LL;
  }
}
