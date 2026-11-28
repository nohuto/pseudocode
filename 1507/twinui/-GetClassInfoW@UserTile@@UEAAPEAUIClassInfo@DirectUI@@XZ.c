/*
 * XREFs of ?GetClassInfoW@UserTile@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EC0
 * Callers:
 *     ??$IsSubclassOf@VUserTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1801096D0 (--$IsSubclassOf@VUserTile@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z @ 0x180109B60 (-_TraverseTree@@YAJPEAVElement@DirectUI@@PEAUIClassInfo@2@P6AJ0_J@Z2@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall UserTile::GetClassInfoW(UserTile *this)
{
  return UserTile::Class;
}
