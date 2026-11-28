/*
 * XREFs of ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBFB0
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@_N@Z @ 0x1801B8B8C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@@@YAJP.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@$01@Details@WRL@Microsoft@@AEAV_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@Z @ 0x1801B8CA8 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_b059958f2409b7571267f90d67606ca3_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_b059958f2409b7571267f90d67606ca3_@@@Z @ 0x1801BA784 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@.c)
 *     _lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator() @ 0x1801BD98C (_lambda_e2db3734cd88bc0c35477ea0c031ff6c_--operator().c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C52F0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA?AV12@XZ @ 0x1801C74CC (-Split@ConnectMSAccountInvoke@UserPageTelemetry@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x1801BABA4 (--0-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

UserPageTelemetry::ConnectMSAccountInvoke *__fastcall UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke(
        UserPageTelemetry::ConnectMSAccountInvoke *this,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  wil::ActivityBase<1,140737488355328,5>::ActivityBase<1,140737488355328,5>(this, (__int64)a2);
  *(_QWORD *)this = &UserPageTelemetry::ConnectMSAccountInvoke::`vftable';
  return this;
}
