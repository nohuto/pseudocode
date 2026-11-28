/*
 * XREFs of ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802310E4
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1801561D0 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeAccessibilityHelper(COperationStatusTileRateChart *this)
{
  __int64 result; // rax

  if ( *((_QWORD *)this + 110) )
    return 2147549183LL;
  *((_QWORD *)this + 110) = *((_QWORD *)this + 1);
  result = 0LL;
  *((_DWORD *)this + 222) = 10000;
  return result;
}
