/*
 * XREFs of ?load@?$_Atomic_storage@U_LUID@@$07@std@@QEBA?AU_LUID@@W4memory_order@2@@Z
 * Callers:
 *     ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Atomic_storage<_LUID,8>::load(_QWORD *a1, _QWORD *a2)
{
  *a2 = *a1;
  return a2;
}
