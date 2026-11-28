/*
 * XREFs of sqrt @ 0x1802ABB08
 * Callers:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1800C8B6C (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C9708 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return _o_sqrt(X);
}
