/*
 * XREFs of _CreateAndInitActive_CSplashScreenElement__::_1_::dtor$0 @ 0x180164DCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CreateAndInitActive_CSplashScreenElement__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CTileHost::SetControlAccessible(*(CTileHost **)(a2 + 40));
}
