/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::dtor$10 @ 0x1805DA234
 * Callers:
 *     <none>
 * Callees:
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@UEAA@XZ @ 0x1805AD694 (--1promise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimen.c)
 */

__int64 __fastcall _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1_::_1_::dtor_10(
        __int64 a1,
        _QWORD *a2)
{
  a2[27] = a2[6] + 112LL;
  a2[5] = *(_QWORD *)a2[27];
  return std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type::~promise_type((__int64 *)(a2[5] - 112LL));
}
