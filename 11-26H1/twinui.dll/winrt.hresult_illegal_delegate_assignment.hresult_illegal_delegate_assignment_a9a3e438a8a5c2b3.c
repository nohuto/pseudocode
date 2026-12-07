/*
 * XREFs of ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 */

__int64 __fastcall winrt::hresult_illegal_delegate_assignment::hresult_illegal_delegate_assignment(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  winrt::hresult_error::hresult_error(a1, winrt::impl::error_illegal_delegate_assignment, (__int64)a3, a3);
  return a1;
}
