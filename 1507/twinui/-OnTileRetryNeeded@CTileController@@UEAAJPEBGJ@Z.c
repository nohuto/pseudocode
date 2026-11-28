/*
 * XREFs of ?OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z @ 0x18058E7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z @ 0x18059204C (-_UpdateFullyRenderedTiles@CTileController@@AEAAXI@Z.c)
 *     ?s_GetRetryTime@CTileController@@CA?AU_FILETIME@@I@Z @ 0x1805927A8 (-s_GetRetryTime@CTileController@@CA-AU_FILETIME@@I@Z.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileRetry@@@Z @ 0x180599DB8 (-GetItemPtr@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@V.c)
 *     ?UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x180599EC0 (-UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CTileController::OnTileRetryNeeded(CTileController *this, const unsigned __int16 *a2, int a3)
{
  int updated; // ebx
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  struct _FILETIME RetryTime; // [rsp+68h] [rbp+20h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 10) + 24LL))(
              *((_QWORD *)this + 10),
              a2,
              &v9);
  if ( updated >= 0 )
  {
    if ( a3 != -2143419903 )
    {
      RetryTime.dwLowDateTime = v9;
      v6 = 0;
      if ( (int)CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
                  (char *)this + 400,
                  &RetryTime,
                  v8) >= 0 )
        v6 = *(_DWORD *)(v8[0] + 8LL);
      RetryTime = CTileController::s_GetRetryTime(v6);
      updated = CTileRetryMap::UpdateTile((CTileController *)((char *)this + 400), v9, &RetryTime);
      if ( updated >= 0 )
        CTileController::_UpdateTileTimers((__int64)this - 16, 4, 0);
    }
    CTileController::_UpdateFullyRenderedTiles((CTileController *)((char *)this - 16), v9);
  }
  return (unsigned int)updated;
}
