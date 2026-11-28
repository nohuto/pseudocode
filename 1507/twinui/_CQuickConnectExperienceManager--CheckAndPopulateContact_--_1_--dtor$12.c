/*
 * XREFs of _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$12 @ 0x18025E807
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 80),
           (volatile int *)a2);
}
