/*
 * XREFs of ??1PinListGetSettingsCollection@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD058
 * Callers:
 *     _SystemSettings::DataModel::CPinList::GetSettingsCollection_::_1_::dtor$0 @ 0x1801C30AC (_SystemSettings--DataModel--CPinList--GetSettingsCollection_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListGetSettingsCollection::~PinListGetSettingsCollection(
        SignInOptionsPageTelemetry::PinListGetSettingsCollection *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListGetSettingsCollection::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
