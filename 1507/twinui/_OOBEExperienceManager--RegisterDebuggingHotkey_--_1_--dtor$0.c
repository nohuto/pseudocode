/*
 * XREFs of _OOBEExperienceManager::RegisterDebuggingHotkey_::_1_::dtor$0 @ 0x1804F310B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall OOBEExperienceManager::RegisterDebuggingHotkey_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::~ComPtr<Windows::Internal::IComPoolTask>(
           (Windows::Internal::ComTaskPool::CRemoteTask **)(a2 + 88),
           (volatile int *)a2);
}
