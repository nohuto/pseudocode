/*
 * XREFs of _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$15 @ 0x1804FA93C
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 104));
}
