/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022D438
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1800CDF28 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F56A0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F6770 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x1801D1208 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1801D1294 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z @ 0x1803FE69C (-_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_ResumeCore(__int64 a1, char a2)
{
  char v3; // al
  signed int v4; // eax
  bool v5; // zf

  if ( *(_BYTE *)(a1 + 155) )
  {
    v3 = a2 & 1;
    if ( (a2 & 1) == 0 || v3 == *(_BYTE *)(a1 + 158) )
    {
      if ( v3 )
      {
        v4 = COperationStatusTileProgressTimer::_ShowCore(a1, (a2 & 2) != 0);
      }
      else
      {
        if ( (a2 & 2) == 0 )
        {
LABEL_9:
          v5 = *(_BYTE *)(a1 + 153) == 0;
          *(_WORD *)(a1 + 155) = 0;
          *(_DWORD *)(a1 + 8) = 0;
          if ( v5 )
            COperationStatusTileProgressTimer::_AlertTimerCore(
              (COperationStatusTileProgressTimer *)a1,
              0.5,
              0.1,
              20,
              0.5,
              0.1,
              0x14u);
          else
            COperationStatusTileProgressTimer::_AlertTimer(a1, 1LL);
          return;
        }
        v4 = COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)a1);
      }
      if ( v4 < 0 )
        return;
      goto LABEL_9;
    }
  }
}
