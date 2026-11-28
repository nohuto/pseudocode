/*
 * XREFs of ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801BCC94
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_f455b73cc97dbec045a046354ae82782_@@@Z @ 0x1801B899C (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@_ea_1801B899C.c)
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@_N@Z @ 0x1801B8A6C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@AEAV_lambda_f455b73cc97dbec045a046354ae82782_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_f455b73cc97dbec045a046354ae82782_@@@Z @ 0x1801B8D44 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801B8D44.c)
 *     _lambda_bb7706d2966e54d023699237501ae0f1_::__lambda_bb7706d2966e54d023699237501ae0f1_ @ 0x1801BBFD8 (_lambda_bb7706d2966e54d023699237501ae0f1_--__lambda_bb7706d2966e54d023699237501ae0f1_.c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator() @ 0x1801BD5AC (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--operator().c)
 *     __lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator()_::_1_::dtor$0 @ 0x1801BD6B4 (__lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--operator()_--_1_--dtor$0.c)
 *     ??_G?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801BDC20 (--_G-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Found.c)
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4F30 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CChangePassword::Invoke_::_1_::dtor$0 @ 0x1801C50CC (_SystemSettings--DataModel--CChangePassword--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CChangePassword::Invoke_::_1_::dtor$1 @ 0x1801C50D8 (_SystemSettings--DataModel--CChangePassword--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall UserPageTelemetry::ChangePassword::~ChangePassword(UserPageTelemetry::ChangePassword *this)
{
  *(_QWORD *)this = &UserPageTelemetry::ChangePassword::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
