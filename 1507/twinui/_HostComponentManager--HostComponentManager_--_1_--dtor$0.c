/*
 * XREFs of _HostComponentManager::HostComponentManager_::_1_::dtor$0 @ 0x1801647D8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostComponentManager::HostComponentManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(*(LPCRITICAL_SECTION *)(a2 + 64));
}
