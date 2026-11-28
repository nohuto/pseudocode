/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_ @ 0x1805AD55C
 * Callers:
 *     __anonymous_namespace_::GetIsAadAccountAttached_::_1_::dtor$2 @ 0x1805D9D71 (__anonymous_namespace_--GetIsAadAccountAttached_--_1_--dtor$2.c)
 * Callees:
 *     winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref @ 0x1805B73C8 (winrt--com_ptr__anonymous_namespace_--AccountStatusMonitor_--unconditional_release_ref.c)
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::_com_ptr__anonymous_namespace_::AccountStatusMonitor_(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr__anonymous_namespace_::AccountStatusMonitor_::unconditional_release_ref();
  return result;
}
