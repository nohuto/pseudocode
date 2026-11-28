/*
 * XREFs of ?_IsCurrentTileVideo@UserTile@@AEAA_NXZ @ 0x1805355FC
 * Callers:
 *     ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0 (-SetStaticMode@UserTile@@QEAAJ_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall UserTile::_IsCurrentTileVideo(UserTile *this)
{
  struct DirectUI::IClassInfo *v1; // rsi

  v1 = LowResourceVideo::Class;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 280LL))(*((_QWORD *)this + 36)) == (_QWORD)v1;
}
