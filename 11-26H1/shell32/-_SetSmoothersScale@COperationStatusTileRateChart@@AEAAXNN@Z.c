/*
 * XREFs of ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x180156F8C
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x180156EB8 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 * Callees:
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x1804C13F0 (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetSmoothersScale(DirectUI::Element **this, double a2, double a3)
{
  int Height; // eax
  unsigned int v5; // r9d
  CPhysicsSmoother *v6; // rcx
  unsigned int v7; // r8d
  CPhysicsSmoother *v8; // rcx
  CPhysicsSmoother *v9; // rcx

  Height = DirectUI::Element::GetHeight(this[1]);
  v6 = this[267];
  v7 = Height - 9;
  if ( v6 )
    CPhysicsSmoother::SetScale(v6, a3, a2, v5, Height - 9);
  v8 = this[266];
  if ( v8 )
    CPhysicsSmoother::SetScale(v8, a3, a2, v5, v7);
  v9 = this[270];
  if ( v9 )
    CPhysicsSmoother::SetScale(v9, a3, a2, v5, v7);
}
