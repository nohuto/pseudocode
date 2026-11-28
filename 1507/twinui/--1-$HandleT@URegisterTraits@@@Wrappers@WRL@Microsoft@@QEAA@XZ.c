/*
 * XREFs of ??1?$HandleT@URegisterTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BE404
 * Callers:
 *     _GameControllerVirtualKeyManager::GameControllerVirtualKeyManager_::_1_::dtor$2 @ 0x180166D61 (_GameControllerVirtualKeyManager--GameControllerVirtualKeyManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<RegisterTraits>::~HandleT<RegisterTraits>(__int64 a1)
{
  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<RegisterTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close(a1);
}
