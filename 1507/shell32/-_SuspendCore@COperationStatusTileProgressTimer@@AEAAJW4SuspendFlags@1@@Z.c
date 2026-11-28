/*
 * XREFs of ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180342C34
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803341A0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803348D0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180341890 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18033C058 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180340E50 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_SuspendCore(__int64 a1, char a2)
{
  char v4; // al
  unsigned int v5; // ecx
  int v6; // eax

  v4 = a2 & 1;
  if ( (a2 & 1) == 0 || (a2 & 2) == 0 )
  {
    if ( *(_BYTE *)(a1 + 155) || v4 && v4 == *(_BYTE *)(a1 + 158) )
      return (unsigned int)-2147418113;
    v5 = 0;
    if ( v4 )
    {
      v6 = COperationStatusTileProgressTimer::_HideCore((DirectUI::Element **)a1);
    }
    else
    {
      if ( (a2 & 2) == 0 )
        goto LABEL_12;
      v6 = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)a1);
    }
    v5 = v6;
    if ( v6 < 0 )
      return v5;
LABEL_12:
    *(_BYTE *)(a1 + 155) = 1;
    *(_BYTE *)(a1 + 156) = (unsigned __int8)(a2 & 4) >> 2;
    return v5;
  }
  return (unsigned int)-2147024809;
}
