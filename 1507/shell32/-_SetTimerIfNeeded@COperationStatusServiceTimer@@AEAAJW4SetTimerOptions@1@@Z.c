/*
 * XREFs of ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180342618
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180334560 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336AEC (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180336EE0 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180344330 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall COperationStatusServiceTimer::_SetTimerIfNeeded(__int64 a1, int a2)
{
  UINT v2; // ebx
  signed int result; // eax

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0;
  if ( *(_DWORD *)(a1 + 8) != v2 || *(_BYTE *)(a1 + 12) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)a1, 0x64uLL, v2, 0LL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = v2;
    *(_BYTE *)(a1 + 12) = 0;
  }
  return result;
}
