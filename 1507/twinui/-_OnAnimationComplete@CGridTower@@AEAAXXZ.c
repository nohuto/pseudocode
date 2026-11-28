/*
 * XREFs of ?_OnAnimationComplete@CGridTower@@AEAAXXZ @ 0x1802EBBFC
 * Callers:
 *     ?EndAnimation@CGridTower@@UEAAXXZ @ 0x1802EADA0 (-EndAnimation@CGridTower@@UEAAXXZ.c)
 *     ?NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z @ 0x1802EB030 (-NotifyScalingAnimationStatusChanged@CGridTower@@QEAAX_N@Z.c)
 * Callees:
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 */

void __fastcall CGridTower::_OnAnimationComplete(CGridTower *this)
{
  if ( !*((_BYTE *)this + 268) && *((int *)this + 65) <= 0 )
  {
    if ( *((_BYTE *)this + 269) )
      CGridTower::_UpdateClipping(this, 0);
  }
}
