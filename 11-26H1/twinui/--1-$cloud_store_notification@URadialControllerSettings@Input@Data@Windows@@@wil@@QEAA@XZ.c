/*
 * XREFs of ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18023F760
 * Callers:
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x180240230 (--R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 *     __lambda_1007c0951c78c2dec58cd0e209134027_::operator()_::_1_::dtor$5 @ 0x1803C4BE9 (__lambda_1007c0951c78c2dec58cd0e209134027_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x18023F430 (--1-$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::~cloud_store_notification<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings>::~ItemReference<Windows::Data::Input::RadialControllerSettings>(a1 + 168);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)(a1 + 8));
}
