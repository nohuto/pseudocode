/*
 * XREFs of ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x180341F90
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180343778 (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_SetRateType(COperationStatusTileRateChart *this)
{
  __int64 result; // rax
  int v2; // edx

  if ( *((_DWORD *)this + 17) )
    return 2147549183LL;
  v2 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 4) - 2) > 4 )
  {
    if ( *((_DWORD *)this + 62) )
    {
      result = 2147549183LL;
    }
    else
    {
      result = 0LL;
      *((_DWORD *)this + 62) = 1;
    }
    if ( !*((_DWORD *)this + 223) )
      *((_DWORD *)this + 223) = 1;
  }
  else
  {
    v2 = 2;
    if ( *((_DWORD *)this + 62) )
    {
      result = 2147549183LL;
    }
    else
    {
      result = 0LL;
      *((_DWORD *)this + 62) = 2;
    }
    if ( !*((_DWORD *)this + 223) )
      *((_DWORD *)this + 223) = 2;
  }
  if ( (int)result >= 0 )
    *((_DWORD *)this + 17) = v2;
  return result;
}
