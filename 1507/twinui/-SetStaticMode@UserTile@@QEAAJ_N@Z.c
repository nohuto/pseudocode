/*
 * XREFs of ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0
 * Callers:
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 *     ?v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010A720 (-v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetUserInternal@UserTile@@AEAAJPEBG_N@Z @ 0x18010A6F8 (-_SetUserInternal@UserTile@@AEAAJPEBG_N@Z.c)
 *     ?_CanUseDynamicTile@UserTile@@AEAA_NXZ @ 0x18010A7CC (-_CanUseDynamicTile@UserTile@@AEAA_NXZ.c)
 *     ?_EnsureUserTileStore@UserTile@@AEAAJXZ @ 0x18010A7F0 (-_EnsureUserTileStore@UserTile@@AEAAJXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsCurrentTileVideo@UserTile@@AEAA_NXZ @ 0x1805355FC (-_IsCurrentTileVideo@UserTile@@AEAA_NXZ.c)
 */

__int64 __fastcall UserTile::SetStaticMode(UserTile *this, const unsigned __int16 *a2)
{
  int v2; // eax
  char v3; // bl
  unsigned int v5; // ebp
  bool v7; // r15
  const struct tagSIZE *Extent; // r12
  __int64 v9; // rsi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::Value *v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 56);
  v3 = (char)a2;
  if ( (v2 & 1) != 0 )
    return (unsigned int)-2147467259;
  v5 = 0;
  if ( (_BYTE)a2 )
  {
    if ( (v2 & 2) != 0 )
      return v5;
    *((_DWORD *)this + 56) |= 2u;
  }
  else
  {
    if ( (v2 & 2) == 0 )
      return v5;
    *((_DWORD *)this + 56) &= ~2u;
  }
  if ( !*((_QWORD *)this + 36) || (_BYTE)a2 == UserTile::_IsCurrentTileVideo(this) )
  {
    if ( !*((_QWORD *)this + 36) || v3 )
      return (unsigned int)UserTile::_SetUserInternal(this, a2);
    v7 = 0;
    if ( UserTile::_CanUseDynamicTile(this) )
    {
      v11 = 0LL;
      Extent = DirectUI::Element::GetExtent(this, &v11);
      if ( Extent->cx > 0 && UserTile::_EnsureUserTileStore(this) >= 0 )
      {
        v9 = *((_QWORD *)this + 33);
        pv = 0LL;
        CoTaskMemFree(0LL);
        v7 = (*(int (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v9 + 96LL))(
               v9,
               *((_QWORD *)this + 29),
               (unsigned int)Extent->cx,
               &pv) >= 0;
        CoTaskMemFree(pv);
      }
      CValuePtr::Release((CValuePtr *)&v11);
      if ( v7 )
        return (unsigned int)UserTile::_SetUserInternal(this, a2);
    }
  }
  return v5;
}
