/*
 * XREFs of ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBF88
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@_N@Z @ 0x1801B8A6C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@AEAV_lambda_f455b73cc97dbec045a046354ae82782_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_f455b73cc97dbec045a046354ae82782_@@@Z @ 0x1801B8D44 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801B8D44.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_bb7706d2966e54d023699237501ae0f1_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_bb7706d2966e54d023699237501ae0f1_@@@Z @ 0x1801BA834 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Sys_ea_1801BA834.c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_ @ 0x1801BAAC4 (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_.c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator() @ 0x1801BD5AC (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--operator().c)
 *     ?Split@ChangePassword@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801C746C (-Split@ChangePassword@UserPageTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1801BAAE4 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

UserPageTelemetry::ChangePassword *__fastcall UserPageTelemetry::ChangePassword::ChangePassword(
        UserPageTelemetry::ChangePassword *this,
        const struct UserPageTelemetry::ChangePassword *a2)
{
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(this, (__int64)a2);
  *(_QWORD *)this = &UserPageTelemetry::ChangePassword::`vftable';
  return this;
}
