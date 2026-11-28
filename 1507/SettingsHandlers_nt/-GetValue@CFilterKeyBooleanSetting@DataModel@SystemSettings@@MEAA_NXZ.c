/*
 * XREFs of ?GetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180031050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::GetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 8) + 36LL) & dword_180370564) != 0;
}
