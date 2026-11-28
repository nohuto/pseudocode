/*
 * XREFs of ??1PinListInsertContainer@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD0B0
 * Callers:
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x1801C41B8 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 *     _SystemSettings::DataModel::CPinList::InsertContainer_::_1_::dtor$0 @ 0x1801C4328 (_SystemSettings--DataModel--CPinList--InsertContainer_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListInsertContainer::~PinListInsertContainer(
        SignInOptionsPageTelemetry::PinListInsertContainer *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListInsertContainer::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
