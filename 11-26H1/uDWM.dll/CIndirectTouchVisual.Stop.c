/*
 * XREFs of ?Stop@CIndirectTouchVisual@@UEAAXXZ
 * Callers:
 *     ??1CIndirectTouchVisual@@MEAA@XZ
 * Callees:
 *     ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 */

void __fastcall CIndirectTouchVisual::Stop(CIndirectTouchVisual *this)
{
  CIndirectTouchVisual::StopTimer(this);
  CIndirectTouchVisual::SetETWAnimation((__int64)this, 0);
  CVisual::SetOpacity(this, 0.0);
}
