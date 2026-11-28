/*
 * XREFs of _HostComponentManager::HostComponentManager_::_1_::dtor$1 @ 0x180164800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HostComponentManager::HostComponentManager_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unordered_multimap<HostIdentifier,unsigned int>::~unordered_multimap<HostIdentifier,unsigned int>(*(_QWORD *)(a2 + 64) + 40LL);
}
