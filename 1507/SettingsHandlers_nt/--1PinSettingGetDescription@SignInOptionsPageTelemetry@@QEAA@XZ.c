/*
 * XREFs of ??1PinSettingGetDescription@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD108
 * Callers:
 *     ?get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2010 (-get_Description@CPinSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::DataModel::CPinSetting::get_Description_::_1_::dtor$0 @ 0x1801D2145 (_SystemSettings--DataModel--CPinSetting--get_Description_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinSettingGetDescription::~PinSettingGetDescription(
        SignInOptionsPageTelemetry::PinSettingGetDescription *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinSettingGetDescription::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
