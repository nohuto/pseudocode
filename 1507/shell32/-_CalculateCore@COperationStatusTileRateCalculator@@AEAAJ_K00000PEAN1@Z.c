/*
 * XREFs of ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x180337EC8
 * Callers:
 *     ?Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z @ 0x1803306D4 (-Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z.c)
 * Callees:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x1803380F8 (-_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z.c)
 */

__int64 __fastcall COperationStatusTileRateCalculator::_CalculateCore(
        COperationStatusTileRateCalculator *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double *a8,
        double *a9)
{
  unsigned int v9; // edi
  ULONGLONG TickCount64; // rax
  ULONGLONG v14; // r14

  v9 = 0;
  *a8 = 0.0;
  *a9 = 0.0;
  TickCount64 = GetTickCount64();
  v14 = TickCount64;
  if ( *((_QWORD *)this + 4) < TickCount64 && *((_DWORD *)this + 10) )
  {
    if ( a4 || a6 )
    {
      if ( *(_QWORD *)this )
        *a8 = COperationStatusTileRateCalculator::_CalculateRate(this, TickCount64, a4, a5, a6, a7, a2, a3, a9);
    }
    ++*(_QWORD *)this;
    *((_QWORD *)this + 1) = a4;
    *((_QWORD *)this + 2) = a6;
    *((_QWORD *)this + 3) = a2;
    *((_QWORD *)this + 4) = v14;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v9;
}
