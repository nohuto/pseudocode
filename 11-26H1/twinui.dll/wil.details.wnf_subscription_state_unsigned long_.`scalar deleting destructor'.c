/*
 * XREFs of ??_G?$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<unsigned long>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x88);
  }
  return a1;
}
