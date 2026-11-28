/*
 * XREFs of ?SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C8B40
 * Callers:
 *     ?SetValue@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C8B80 (-SetValue@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C8BE0 (-SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BBD64 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockBase::SetValue(
        SystemSettings::DataModel::DisplayRotationLockBase *this,
        char a2)
{
  __int64 v3; // rcx
  __int16 v5; // [rsp+40h] [rbp+18h]
  char v6; // [rsp+48h] [rbp+20h] BYREF

  v5 = *(_WORD *)GetRotationLockState((__int64)&v6);
  v3 = 0LL;
  if ( HIBYTE(v5) )
  {
    LOBYTE(v3) = a2 == 0;
    SetAutoRotation(v3);
  }
  return 0LL;
}
