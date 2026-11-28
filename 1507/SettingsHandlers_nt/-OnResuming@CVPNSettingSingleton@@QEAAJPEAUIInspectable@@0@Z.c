/*
 * XREFs of ?OnResuming@CVPNSettingSingleton@@QEAAJPEAUIInspectable@@0@Z @ 0x18009DFF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@Z @ 0x18009C500 (--$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@-$CSingletonHelper@AEAUVPNSettingNotific.c)
 */

__int64 __fastcall CVPNSettingSingleton::OnResuming(
        CVPNSettingSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  _DWORD *v5; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v6[8]; // [rsp+28h] [rbp-30h] BYREF

  memset_0(v6, 0, sizeof(v6));
  v6[0] = 1;
  v5 = v6;
  SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::_Notify<_lambda_4371c71bdc6c33bb4e0815e96504e12f_>(
    (__int64)this,
    &v5);
  return 0LL;
}
