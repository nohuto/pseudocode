/*
 * XREFs of ?get_IsApplicable@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAE90
 * Callers:
 *     <none>
 * Callees:
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801EB15C (-isMSAConnected@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::FindMyDeviceBooleanSetting *this,
        bool *a2)
{
  __int64 result; // rax
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  result = isMSAConnected(&v4);
  *a2 = v4;
  return result;
}
