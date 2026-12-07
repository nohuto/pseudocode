/*
 * XREFs of ??_E?$wnf_subscription_state@H@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall wil::details::wnf_subscription_state<int>::`vector deleting destructor'(void *a1, char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x88);
  }
  return a1;
}
