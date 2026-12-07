/*
 * XREFs of ??0hresult_class_not_available@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ?LoadMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 */

winrt::hresult_class_not_available *__fastcall winrt::hresult_class_not_available::hresult_class_not_available(
        winrt::hresult_class_not_available *this,
        const struct winrt::param::hstring *a2,
        const struct winrt::impl::slim_source_location *a3)
{
  winrt::hresult_error::hresult_error(
    (__int64)this,
    winrt::impl::error_class_not_available,
    (__int64 *)a2,
    (unsigned int *)a3);
  return this;
}
