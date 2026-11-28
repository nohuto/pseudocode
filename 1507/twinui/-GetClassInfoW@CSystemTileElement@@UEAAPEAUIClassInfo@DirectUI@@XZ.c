/*
 * XREFs of ?GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EB0
 * Callers:
 *     ?_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z @ 0x180109B60 (-_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z.c)
 *     ??$IsSubclassOf@VElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109CD8 (--$IsSubclassOf@VElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109EFC (--$IsSubclassOf@VCSystemTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CSystemTileElement::GetClassInfoW(CSystemTileElement *this)
{
  return CSystemTileElement::s_pClassInfo;
}
