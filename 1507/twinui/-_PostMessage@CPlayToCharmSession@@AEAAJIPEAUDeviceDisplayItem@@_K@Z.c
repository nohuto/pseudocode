/*
 * XREFs of ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18047F88C
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18047E654 (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18047F974 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180473BBC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_PostMessage(HWND *this, UINT a2, struct DeviceDisplayItem *a3, LPARAM a4)
{
  signed int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)a3 + 1324);
  if ( PostMessageW(this[15], a2, (WPARAM)a3, a4) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      DeviceDisplayItem::Release(a3);
  }
  return (unsigned int)Error;
}
