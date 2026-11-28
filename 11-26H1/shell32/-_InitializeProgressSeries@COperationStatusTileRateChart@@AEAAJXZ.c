/*
 * XREFs of ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x180156A40
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x1801477D4 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x180156BCC (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x180156C4C (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HRESULT __fastcall COperationStatusTileRateChart::_InitializeProgressSeries(COperationStatusTileRateChart *this)
{
  int v2; // r9d
  void *v3; // rdx
  COperationStatusTileRateChart *v4; // rcx
  HRESULT result; // eax
  int v6; // r8d
  void *v7; // rcx
  COperationStatusTileRateChart *v8; // rcx
  int v9; // r9d
  void *v10; // rdx
  unsigned int pColor; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v12[8]; // [rsp+38h] [rbp-D0h] BYREF
  __m256i v13; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v14[5]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+B8h] [rbp-50h]
  __int64 v16; // [rsp+C8h] [rbp-40h]
  __int128 v17[6]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v18; // [rsp+138h] [rbp+30h]
  COLORREF v19; // [rsp+148h] [rbp+40h] BYREF

  memset_0(v14, 0, 0x68uLL);
  v2 = *((_DWORD *)this + 515);
  v3 = (void *)*((_QWORD *)this + 183);
  pColor = *((_DWORD *)this + 50);
  LODWORD(v14[0]) = 3;
  v19 = 0;
  result = COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v4, v3, 33, v2, pColor, &v19);
  if ( result >= 0 )
  {
    v6 = *((_DWORD *)this + 515);
    v7 = (void *)*((_QWORD *)this + 183);
    DWORD2(v15) = v19;
    v19 = 0;
    result = GetThemeColor(v7, 34, v6, 3802, &v19);
    if ( result >= 0 )
    {
      v9 = *((_DWORD *)this + 515);
      v10 = (void *)*((_QWORD *)this + 183);
      HIDWORD(v16) = v19;
      v12[0] = 0;
      result = COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v8, v10, 34, v9, v12);
      if ( result >= 0 )
      {
        v17[0] = v14[0];
        v17[2] = v14[2];
        v17[1] = v14[1];
        LODWORD(v16) = v12[0];
        v17[4] = v14[4];
        v17[3] = v14[3];
        v18 = v16;
        v17[5] = v15;
        memset(&v13.m256i_u64[1], 0, 24);
        return COperationStatusTileRateChart::_InitializeDataSeriesCore(
                 (__int64)this,
                 5u,
                 (__int64)&v13.m256i_i64[1],
                 v17,
                 (LPARAM *)this + 22);
      }
    }
  }
  return result;
}
