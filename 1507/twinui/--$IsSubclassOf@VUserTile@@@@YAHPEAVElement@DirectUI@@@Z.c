/*
 * XREFs of ??$IsSubclassOf@VUserTile@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1801096D0
 * Callers:
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 * Callees:
 *     ?GetClassInfoW@UserTile@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EC0 (-GetClassInfoW@UserTile@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<UserTile>(UserTile *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(UserTile *); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(UserTile *))(*(_QWORD *)a1 + 280LL);
  if ( v1 == UserTile::GetClassInfoW )
    ClassInfoW = UserTile::GetClassInfoW(a1);
  else
    ClassInfoW = v1(a1);
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           UserTile::Class);
}
