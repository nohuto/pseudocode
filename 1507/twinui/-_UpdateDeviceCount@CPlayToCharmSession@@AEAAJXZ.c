/*
 * XREFs of ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18047FEA8
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18047E654 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18047F974 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_UpdateDeviceCount(CPlayToCharmSession *this)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx

  v1 = *((_DWORD *)this + 62);
  v2 = 0;
  if ( v1 )
    ++v1;
  if ( !PostMessageW(*((HWND *)this + 15), 0x468u, v1, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
