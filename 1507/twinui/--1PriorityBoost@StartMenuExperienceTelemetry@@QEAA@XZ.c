/*
 * XREFs of ??1PriorityBoost@StartMenuExperienceTelemetry@@QEAA@XZ @ 0x1800B8040
 * Callers:
 *     ?StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z @ 0x1800B7C7C (-StartPriorityBoost@ProcessPriorityClassBoostWithTimeout@@QEAAJKU_FILETIME@@@Z.c)
 *     ?_Delete@?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@AEAAXXZ @ 0x1800B7E0C (-_Delete@-$unique_ptr@VProcessPriorityClassBoost@@U-$default_delete@VProcessPriorityClassBoost@@.c)
 *     ??0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z @ 0x1800B7EE8 (--0ProcessPriorityClassBoost@@QEAA@AEAVPriorityBoost@StartMenuExperienceTelemetry@@@Z.c)
 *     _ProcessPriorityClassBoostWithTimeout::StartPriorityBoost_::_1_::dtor$1 @ 0x180163E9E (_ProcessPriorityClassBoostWithTimeout--StartPriorityBoost_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall StartMenuExperienceTelemetry::PriorityBoost::~PriorityBoost(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&StartMenuExperienceTelemetry::PriorityBoost::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
