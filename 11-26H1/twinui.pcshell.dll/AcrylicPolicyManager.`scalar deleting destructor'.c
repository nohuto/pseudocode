/*
 * XREFs of ??_GAcrylicPolicyManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAcrylicPolicyManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1AcrylicPolicyManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AcrylicPolicyManager *__fastcall AcrylicPolicyManager::`scalar deleting destructor'(
        AcrylicPolicyManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  AcrylicPolicyManager::~AcrylicPolicyManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x168);
  }
  return this;
}
