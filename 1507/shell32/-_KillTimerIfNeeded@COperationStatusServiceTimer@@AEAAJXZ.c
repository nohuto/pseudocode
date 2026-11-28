/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x18033DD38
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18032FC44 (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x180340600 (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180344330 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall COperationStatusServiceTimer::_KillTimerIfNeeded(HWND *this)
{
  signed int result; // eax

  result = 0;
  if ( !*((_BYTE *)this + 12) )
  {
    if ( KillTimer(*this, 0x64uLL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *((_DWORD *)this + 2) = 0;
    *((_BYTE *)this + 12) = 1;
  }
  return result;
}
