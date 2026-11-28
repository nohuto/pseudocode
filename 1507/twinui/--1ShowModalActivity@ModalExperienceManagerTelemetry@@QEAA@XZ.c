/*
 * XREFs of ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1804F662C
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804FE080 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$2 @ 0x1804FE261 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
