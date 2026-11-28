/*
 * XREFs of _XWinRT::ComLock::ComLock_::_1_::dtor$1 @ 0x1801E2894
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall XWinRT::ComLock::ComLock_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 88));
}
