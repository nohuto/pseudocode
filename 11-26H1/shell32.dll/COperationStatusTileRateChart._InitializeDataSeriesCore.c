/*
 * XREFs of ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z
 * Callers:
 *     ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeDataSeriesCore(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        LPARAM *a5)
{
  __int64 v6; // xmm1_8
  __int128 v7; // xmm0
  __int64 v8; // r8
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
  __int128 v20; // [rsp+30h] [rbp-71h] BYREF
  __int64 v21; // [rsp+40h] [rbp-61h]
  LPARAM v22[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v23; // [rsp+60h] [rbp-41h]
  __int128 v24; // [rsp+70h] [rbp-31h]
  __int128 v25; // [rsp+80h] [rbp-21h]
  __int128 v26; // [rsp+90h] [rbp-11h]
  __int128 v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+B0h] [rbp+Fh]

  v6 = *((_QWORD *)a3 + 2);
  v20 = *a3;
  v7 = *a4;
  *a5 = 0LL;
  v8 = *(unsigned int *)(a1 + 172);
  v21 = v6;
  v9 = a4[1];
  lParam[0] = 0LL;
  *(_OWORD *)v22 = v7;
  v10 = a4[2];
  v23 = v9;
  v11 = a4[3];
  v24 = v10;
  v12 = a4[4];
  v25 = v11;
  v13 = a4[5];
  v26 = v12;
  v28 = *((_QWORD *)a4 + 12);
  v27 = v13;
  DataSource = CvCreateDataSource(0LL, a2, v8, (__int64)lParam, 0LL);
  if ( DataSource >= 0 )
  {
    v15 = 0;
    if ( !*(_DWORD *)(a1 + 172) )
    {
LABEL_10:
      SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam[0]);
      SendMessageW(*(HWND *)(a1 + 24), 0x405u, lParam[0], (LPARAM)v22);
      v17 = lParam[0];
LABEL_11:
      *a5 = v17;
      return (unsigned int)DataSource;
    }
    while ( DataSource >= 0 )
    {
      v16 = CvSetData(lParam[0], v15++, (__int64)&v20);
      DataSource = v16;
      if ( v15 >= *(_DWORD *)(a1 + 172) )
      {
        if ( v16 >= 0 )
        {
          goto LABEL_10;
        }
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
  {
    goto LABEL_11;
  }
  return (unsigned int)DataSource;
}
