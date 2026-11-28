/*
 * XREFs of sub_1803454BC @ 0x1803454BC
 * Callers:
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x18034319C (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803444AC (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1803449FC (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803454BC(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  bool v6; // bl
  ULONGLONG TickCount64; // rax

  v4 = a1;
  *a4 = a3;
  v6 = a2 == 1;
  TickCount64 = GetTickCount64();
  if ( v6 )
    goto LABEL_5;
  if ( a3 < TickCount64 && TickCount64 - a3 >= v4 )
  {
    v6 = 1;
LABEL_5:
    *a4 = TickCount64;
  }
  return v6;
}
