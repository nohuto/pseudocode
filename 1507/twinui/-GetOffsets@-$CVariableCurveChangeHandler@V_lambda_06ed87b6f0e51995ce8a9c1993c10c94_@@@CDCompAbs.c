/*
 * XREFs of ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@UEAAJPEAMH@Z @ 0x1800A0FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_06ed87b6f0e51995ce8a9c1993c10c94_>::GetOffsets(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // r8

  v3 = a3;
  result = 0LL;
  if ( a3 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  v5 = 0LL;
  if ( (int)v3 > 0 )
  {
    do
    {
      *(_DWORD *)(a2 + 4 * v5) = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v5);
      ++v5;
    }
    while ( v5 < v3 );
  }
  return result;
}
