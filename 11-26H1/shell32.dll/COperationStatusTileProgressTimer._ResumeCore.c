/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z
 */

void __fastcall COperationStatusTileProgressTimer::_ResumeCore(__int64 a1, char a2)
{
  char v3; // al
  int v4; // eax
  bool v5; // zf

  if ( *(_BYTE *)(a1 + 155) )
  {
    v3 = a2 & 1;
    if ( (a2 & 1) == 0 || v3 == *(_BYTE *)(a1 + 158) )
    {
      if ( v3 )
      {
        v4 = COperationStatusTileProgressTimer::_ShowCore((COperationStatusTileProgressTimer *)a1, (a2 & 2) != 0);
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
          {
            COperationStatusTileProgressTimer::_AlertTimerCore(
              (COperationStatusTileProgressTimer *)a1,
              0.5,
              0.1,
              20,
              0.5,
              0.1,
              0x14u);
          }
          else
          {
            COperationStatusTileProgressTimer::_AlertTimer((COperationStatusTileProgressTimer *)a1, 1);
          }
          return;
        }
        v4 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)a1);
      }
      if ( v4 < 0 )
      {
        return;
      }
      goto LABEL_9;
    }
  }
}
