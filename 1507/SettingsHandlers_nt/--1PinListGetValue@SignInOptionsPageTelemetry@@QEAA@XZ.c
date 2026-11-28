/*
 * XREFs of ??1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD084
 * Callers:
 *     ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C35E0 (-GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CPinList::GetValue_::_1_::dtor$0 @ 0x1801C381E (_SystemSettings--DataModel--CPinList--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListGetValue::~PinListGetValue(
        SignInOptionsPageTelemetry::PinListGetValue *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListGetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
