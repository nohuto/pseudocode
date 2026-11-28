/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18023F738
 * Callers:
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18023F760 (--1-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18023FAB0 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x180240230 (--R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator() @ 0x1802405EC (_lambda_1b849ce3d9a2100053364149c9cd2a88_--operator().c)
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$3 @ 0x1803BDFA2 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1803C4A45 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        Windows::Data::Input::RadialControllerSettings *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 16);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(this);
}
