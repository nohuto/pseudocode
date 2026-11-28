/*
 * XREFs of ?SetToNormalProgress@COperationStatusServiceTimer@@QEAAJXZ @ 0x1800BA688
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9A98 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusServiceTimer::SetToNormalProgress(COperationStatusServiceTimer *this)
{
  UINT v2; // edi
  BOOL v3; // ecx
  signed int result; // eax

  *((_BYTE *)this + 14) = 0;
  v2 = 0;
  v3 = *((_BYTE *)this + 13) != 0;
  if ( *((_BYTE *)this + 13) )
  {
    if ( v3 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  if ( *((_DWORD *)this + 2) != v2 || (result = 0, *((_BYTE *)this + 12)) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)this, 0x64uLL, v2, 0LL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *((_DWORD *)this + 2) = v2;
    *((_BYTE *)this + 12) = 0;
  }
  return result;
}
