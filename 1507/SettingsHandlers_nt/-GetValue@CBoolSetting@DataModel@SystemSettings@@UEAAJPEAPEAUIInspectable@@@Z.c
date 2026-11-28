/*
 * XREFs of ?GetValue@CBoolSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180021D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBoolSetting::GetValue(
        SystemSettings::DataModel::CBoolSetting *this,
        struct IInspectable **a2)
{
  char v3; // al

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CBoolSetting *))(*(_QWORD *)this + 256LL))(this);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3 != 0, a2);
}
