/*
 * XREFs of ?SetValue@CToggleKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180031C40
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEnableState@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180031CF0 (-UpdateEnableState@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z.c)
 *     ?SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180035EE0 (-SetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CToggleKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CToggleKeyBooleanSetting *this,
        bool a2)
{
  int v4; // ebx

  v4 = SystemSettings::DataModel::CAccSPIBooleanSetting::SetValue(this, a2);
  if ( v4 >= 0 && *(_DWORD *)(*((_QWORD *)this + 8) + 36LL) == 1 )
    SystemSettings::DataModel::CKeyboardSettingHelper::UpdateEnableState(
      (SystemSettings::DataModel::CKeyboardSettingHelper *)&unk_180370400,
      a2);
  return (unsigned int)v4;
}
