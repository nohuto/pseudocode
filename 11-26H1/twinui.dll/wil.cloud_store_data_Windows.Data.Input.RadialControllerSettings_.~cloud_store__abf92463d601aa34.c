/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??1AppCustomizedMenuMap@@QEAA@XZ
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$3
 *     _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator()
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        Windows::Data::Input::RadialControllerSettings *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)this + 16);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((void **)this);
}
