/*
 * XREFs of ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x1801477D4
 * Callers:
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x180156A40 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FAEF0 (-_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FB478 (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeDataSeriesCore(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int128 *a4,
        LPARAM *a5)
{
  IRecordInfo *v6; // xmm1_8
  __int128 v7; // xmm0
  unsigned int v8; // r8d
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int DataSource; // ebx
  unsigned int v15; // edi
  int v16; // eax
  LPARAM v17; // rax
  LPARAM lParam[2]; // [rsp+20h] [rbp-81h] BYREF
  struct tagVARIANT v20; // [rsp+30h] [rbp-71h] BYREF
  LPARAM v21[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v22; // [rsp+60h] [rbp-41h]
  __int128 v23; // [rsp+70h] [rbp-31h]
  __int128 v24; // [rsp+80h] [rbp-21h]
  __int128 v25; // [rsp+90h] [rbp-11h]
  __int128 v26; // [rsp+A0h] [rbp-1h]
  __int64 v27; // [rsp+B0h] [rbp+Fh]

  v6 = *(IRecordInfo **)(a3 + 16);
  *(_OWORD *)&v20.vt = *(_OWORD *)a3;
  v7 = *a4;
  *a5 = 0LL;
  v8 = *(_DWORD *)(a1 + 172);
  v20.pRecInfo = v6;
  v9 = a4[1];
  lParam[0] = 0LL;
  *(_OWORD *)v21 = v7;
  v10 = a4[2];
  v22 = v9;
  v11 = a4[3];
  v23 = v10;
  v12 = a4[4];
  v24 = v11;
  v13 = a4[5];
  v25 = v12;
  v27 = *((_QWORD *)a4 + 12);
  v26 = v13;
  DataSource = CvCreateDataSource(0, a2, v8, (unsigned __int64 *)lParam);
  if ( DataSource >= 0 )
  {
    v15 = 0;
    if ( !*(_DWORD *)(a1 + 172) )
    {
LABEL_10:
      SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam[0]);
      SendMessageW(*(HWND *)(a1 + 24), 0x405u, lParam[0], (LPARAM)v21);
      v17 = lParam[0];
LABEL_11:
      *a5 = v17;
      return (unsigned int)DataSource;
    }
    while ( DataSource >= 0 )
    {
      v16 = CvSetData(lParam[0], v15++, &v20);
      DataSource = v16;
      if ( v15 >= *(_DWORD *)(a1 + 172) )
      {
        if ( v16 >= 0 )
          goto LABEL_10;
        break;
      }
    }
  }
  v17 = lParam[0];
  if ( lParam[0] )
  {
    CvCloseDataSource(lParam[0]);
    v17 = lParam[0];
  }
  if ( DataSource >= 0 )
    goto LABEL_11;
  return (unsigned int)DataSource;
}
