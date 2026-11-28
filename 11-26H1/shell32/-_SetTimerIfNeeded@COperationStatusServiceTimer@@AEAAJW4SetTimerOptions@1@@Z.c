/*
 * XREFs of ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x18017EA70
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8AF4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x18017EA54 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801D7BC0 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803F8608 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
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
  if ( *(_DWORD *)(a1 + 8) != v2 || (result = 0, *(_BYTE *)(a1 + 12)) )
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
