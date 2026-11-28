/*
 * XREFs of ?get_IsApplicable@FindMyDeviceNonAdminOffErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EAF70
 * Callers:
 *     <none>
 * Callees:
 *     GetFindMyDeviceSwitch @ 0x1801EAC68 (GetFindMyDeviceSwitch.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801EB15C (-isMSAConnected@@YAJPEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x180256184 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceNonAdminOffErrorString::get_IsApplicable(
        SystemSettings::DataModel::FindMyDeviceNonAdminOffErrorString *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // eax
  unsigned int v5; // esi
  bool v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 1;
  v7 = 0;
  *a2 = 1;
  v4 = isMSAConnected(&v7);
  v8 = 0;
  v5 = v4;
  LUAIsUserUACAdmin(&v8);
  if ( v8 || !v7 || GetFindMyDeviceSwitch() )
    v2 = 0;
  *a2 = v2;
  return v5;
}
