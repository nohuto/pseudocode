/*
 * XREFs of ?to_hstring@winrt@@YA?AUhstring@1@H@Z
 * Callers:
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 * Callees:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::to_hstring(
        struct winrt::impl::shared_hstring_header **a1,
        int a2)
{
  winrt::impl::hstring_convert<int>(a1, a2);
  return a1;
}
