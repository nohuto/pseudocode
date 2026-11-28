/*
 * XREFs of _CFloatingBarHWNDHost::CreateInstance_::_1_::dtor$1 @ 0x180430D2B
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFloatingBarHWNDHost::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 176));
}
