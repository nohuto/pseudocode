/*
 * XREFs of ??$element_cast@VCSubGroupLabelElement@@@@YAPEAVCSubGroupLabelElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBB84
 * Callers:
 *     ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20 (-UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCSubGroupLabelElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802CBA40 (--$IsSubclassOf@VCSubGroupLabelElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CSubGroupLabelElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CSubGroupLabelElement>(a1) )
    return a1;
  return v1;
}
