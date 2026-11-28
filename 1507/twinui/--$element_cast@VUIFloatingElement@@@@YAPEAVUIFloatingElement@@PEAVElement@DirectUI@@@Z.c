/*
 * XREFs of ??$element_cast@VUIFloatingElement@@@@YAPEAVUIFloatingElement@@PEAVElement@DirectUI@@@Z @ 0x180430218
 * Callers:
 *     ??$Picker_ParserCreateElement@VUIFloatingElement@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIFloatingElement@@@Z @ 0x18042FCC8 (--$Picker_ParserCreateElement@VUIFloatingElement@@@@YAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAVUIF.c)
 *     ?OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z @ 0x1804328F0 (-OnMessage@CFloatingBarHWNDHost@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VUIFloatingElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18042F754 (--$IsSubclassOf@VUIFloatingElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<UIFloatingElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<UIFloatingElement>(a1) )
    return a1;
  return v1;
}
