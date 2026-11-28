/*
 * XREFs of ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800DFE60
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E07C0 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardSetting::GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 186) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  return *((_BYTE *)this + 185);
}
