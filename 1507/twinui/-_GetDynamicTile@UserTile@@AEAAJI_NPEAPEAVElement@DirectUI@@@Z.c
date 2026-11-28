/*
 * XREFs of ?_GetDynamicTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18053555C
 * Callers:
 *     ?_UpdateTile@UserTile@@AEAAJ_N0@Z @ 0x18010A838 (-_UpdateTile@UserTile@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?_EnsureUserTileStore@UserTile@@AEAAJXZ @ 0x18010A7F0 (-_EnsureUserTileStore@UserTile@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18053588C (-CreateInstance@LowResourceVideo@@SAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall UserTile::_GetDynamicTile(
        UserTile *this,
        unsigned int a2,
        __int64 a3,
        struct DirectUI::Element **a4)
{
  HRESULT Instance; // ebx
  __int64 v8; // rsi
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  Instance = UserTile::_EnsureUserTileStore(this);
  if ( Instance >= 0 )
  {
    pv = 0LL;
    v8 = *((_QWORD *)this + 33);
    CoTaskMemFree(0LL);
    Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8 + 96LL))(
                 v8,
                 *((_QWORD *)this + 29),
                 a2,
                 &pv);
    if ( Instance >= 0 )
      Instance = LowResourceVideo::CreateInstance((const unsigned __int16 *)pv, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
