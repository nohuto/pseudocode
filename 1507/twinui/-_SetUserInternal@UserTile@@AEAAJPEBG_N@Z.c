/*
 * XREFs of ?_SetUserInternal@UserTile@@AEAAJPEBG_N@Z @ 0x18010A6F8
 * Callers:
 *     ?v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010A720 (-v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnHosted@UserTile@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010A8E0 (-OnHosted@UserTile@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0 (-SetStaticMode@UserTile@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UserTile::_SetUserInternal(UserTile *this, const unsigned __int16 *a2)
{
  if ( (*((_BYTE *)this + 224) & 1) != 0 )
    return 2147500037LL;
  else
    return UserTile::_UpdateTile(this, 1, 1);
}
