/*
 * XREFs of ??1SubscriptionList@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
 */

void __fastcall wil::details_abi::SubscriptionList::~SubscriptionList(_RTL_CRITICAL_SECTION *this, void *a2)
{
  DirectUI *LockSemaphore; // rcx

  LockSemaphore = (DirectUI *)this[1].LockSemaphore;
  this[1].LockSemaphore = 0LL;
  if ( LockSemaphore )
  {
    DirectUI::HFree(LockSemaphore, a2);
  }
  DeleteCriticalSection(this);
}
