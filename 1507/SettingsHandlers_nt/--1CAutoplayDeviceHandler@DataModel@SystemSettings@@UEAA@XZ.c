/*
 * XREFs of ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180042850
 * Callers:
 *     ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800428D0 (--_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180042910 (--_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
