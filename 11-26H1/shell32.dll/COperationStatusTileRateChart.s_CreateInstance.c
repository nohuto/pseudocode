/*
 * XREFs of ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z
 * Callees:
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTileRateChart::s_CreateInstance(
        int a1,
        __int64 a2,
        int a3,
        HWND a4,
        COperationStatusTileRateChart **a5)
{
  LPVOID v9; // rax
  COperationStatusTileRateChart *v10; // rax
  COperationStatusTileRateChart *v11; // rdi
  int v12; // ebx

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = operator new(0x878uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9
      && (v10 = (COperationStatusTileRateChart *)COperationStatusTileRateChart::COperationStatusTileRateChart(
                                                   (__int64)v9,
                                                   a1,
                                                   a2,
                                                   a3),
          (v11 = v10) != 0LL) )
    {
      v12 = COperationStatusTileRateChart::_Initialize(v10, a4);
      if ( v12 < 0 )
      {
        COperationStatusTileRateChart::`scalar deleting destructor'(v11);
      }
      else
      {
        *a5 = v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v12;
}
