/*
 * XREFs of ??4atomic_ref_count@impl@winrt@@QEAAII@Z
 * Callers:
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 * Callees:
 *     ??4?$atomic@H@std@@QEAAHH@Z
 */

// attributes: thunk
__int64 winrt::impl::atomic_ref_count::operator=()
{
  return std::atomic<int>::operator=();
}
