/*
 * XREFs of TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x140100400
 * Callers:
 *     TcpSelectRcvWndScaleFactor @ 0x140100320 (TcpSelectRcvWndScaleFactor.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRcvWndScaleFactorFromAutoTuningLevel(int a1)
{
  int v2; // ecx

  if ( a1 == 3 )
    return 8;
  if ( !a1 )
    return 0;
  v2 = a1 - 1;
  if ( !v2 )
    return 2;
  if ( v2 == 1 )
    return 4;
  return 14;
}
