/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180181C10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2)
{
  wchar_t *v3; // rcx

  v3 = L"SystemSettings_Input_Touch_MouseConnected";
  *a2 = 0LL;
  if ( (qword_180373F34 & 0x1000000000LL) == 0 )
    v3 = L"SystemSettings_Input_Touch_MouseNotConnected";
  *((_BYTE *)this + 216) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)v3,
                                  a2,
                                  (HSTRING *)L"SystemSettings_Input_Touch_MouseNotConnected") >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
  return 0LL;
}
