/*
 * XREFs of ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DD18
 * Callers:
 *     _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_ @ 0x18025DC1C (_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_--__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_.c)
 *     _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_ @ 0x18025DC4C (_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_--__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$0 @ 0x18025E777 (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$0.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$5 @ 0x18025E7B3 (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$5.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$9 @ 0x18025E7EF (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$9.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
