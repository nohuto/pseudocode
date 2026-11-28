/*
 * XREFs of ?get_IsApplicable@FindMyDeviceLocationOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAEC0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocationMasterSwitch @ 0x1801EAD08 (GetLocationMasterSwitch.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801EB15C (-isMSAConnected@@YAJPEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x180256184 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceLocationOffErrorString::get_IsApplicable(
        SystemSettings::DataModel::FindMyDeviceLocationOffErrorString *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int LocationMasterSwitch; // eax
  unsigned int v5; // esi
  bool v7; // [rsp+48h] [rbp+10h] BYREF
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = 1;
  v7 = 0;
  *a2 = 1;
  v8 = 0;
  isMSAConnected(&v7);
  LocationMasterSwitch = GetLocationMasterSwitch(&v8);
  v9 = 0;
  v5 = LocationMasterSwitch;
  LUAIsUserUACAdmin(&v9);
  if ( v9 != 1 || !v7 || v8 )
    v2 = 0;
  *a2 = v2;
  return v5;
}
