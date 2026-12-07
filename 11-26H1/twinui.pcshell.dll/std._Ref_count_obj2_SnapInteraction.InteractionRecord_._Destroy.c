/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VInteractionRecord@SnapInteraction@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1InteractionRecord@SnapInteraction@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::_Destroy(RTL_SRWLOCK *a1)
{
  SnapInteraction::InteractionRecord::~InteractionRecord(a1 + 2);
}
