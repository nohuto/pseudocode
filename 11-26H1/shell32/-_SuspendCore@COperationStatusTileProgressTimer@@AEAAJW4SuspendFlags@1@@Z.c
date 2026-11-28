/*
 * XREFs of ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1800CE118
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1800CDF28 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x180292440 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803F65B0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D1294 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803FA1C4 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_SuspendCore(COperationStatusTileProgressTimer *a1, char a2)
{
  char v2; // al
  unsigned int v5; // ecx
  int v6; // eax

  v2 = a2 & 1;
  if ( (a2 & 1) == 0 || (a2 & 2) == 0 )
  {
    if ( !*((_BYTE *)a1 + 155) )
    {
      if ( !v2 )
      {
        v5 = 0;
        if ( (a2 & 2) == 0 )
          goto LABEL_11;
        v6 = COperationStatusTileProgressTimer::_SetCalculatingMessage(a1);
LABEL_10:
        v5 = v6;
        if ( v6 < 0 )
          return v5;
LABEL_11:
        *((_BYTE *)a1 + 155) = 1;
        *((_BYTE *)a1 + 156) = (a2 & 4) != 0;
        return v5;
      }
      if ( v2 != *((_BYTE *)a1 + 158) )
      {
        v6 = COperationStatusTileProgressTimer::_HideCore(a1);
        goto LABEL_10;
      }
    }
    return (unsigned int)-2147418113;
  }
  return (unsigned int)-2147024809;
}
