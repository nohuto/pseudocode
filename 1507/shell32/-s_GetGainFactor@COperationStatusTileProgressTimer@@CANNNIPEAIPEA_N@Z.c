/*
 * XREFs of ?s_GetGainFactor@COperationStatusTileProgressTimer@@CANNNIPEAIPEA_N@Z @ 0x180345394
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x180344604 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall COperationStatusTileProgressTimer::s_GetGainFactor(
        double result,
        double a2,
        unsigned int a3,
        unsigned int *a4,
        bool *a5)
{
  ++*a4;
  *a5 = 1;
  if ( *a4 < a3 )
    return result + a2;
  *a5 = 0;
  return result;
}
