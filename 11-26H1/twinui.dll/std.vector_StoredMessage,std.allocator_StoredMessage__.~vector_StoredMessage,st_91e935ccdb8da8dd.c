/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<StoredMessage>::~vector<StoredMessage>(__int64 a1)
{
  std::vector<StoredMessage>::_Tidy(a1);
}
