/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$16 @ 0x1804F9F7A
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 112));
}
