/*
 * XREFs of ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1800D7360
 * Callers:
 *     ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D7DF0 (-SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$0 @ 0x18016491B (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180065AF4 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>(this);
}
