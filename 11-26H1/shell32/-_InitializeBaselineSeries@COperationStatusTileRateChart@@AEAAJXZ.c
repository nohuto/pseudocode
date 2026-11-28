/*
 * XREFs of ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FAEF0
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x1801477D4 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeBaselineSeries(LPARAM *this)
{
  __int128 v3; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v4; // [rsp+40h] [rbp-C0h]
  _OWORD v5[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v6; // [rsp+B0h] [rbp-50h]
  __int128 v7[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v8; // [rsp+120h] [rbp+20h]

  v3 = 5uLL;
  memset_0((char *)v5 + 4, 0, 0x64uLL);
  v7[1] = v5[1];
  v7[3] = v5[3];
  v7[5] = v5[5];
  LODWORD(v5[0]) = 4096;
  v7[0] = v5[0];
  v7[2] = v5[2];
  v7[4] = v5[4];
  v8 = v6;
  v4 = 0LL;
  return COperationStatusTileRateChart::_InitializeDataSeriesCore((__int64)this, 5u, (__int64)&v3, v7, this + 24);
}
