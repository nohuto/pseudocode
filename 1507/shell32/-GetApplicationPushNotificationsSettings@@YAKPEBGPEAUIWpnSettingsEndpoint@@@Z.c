/*
 * XREFs of ?GetApplicationPushNotificationsSettings@@YAKPEBGPEAUIWpnSettingsEndpoint@@@Z @ 0x18057FBF0
 * Callers:
 *     ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803D2790 (-RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z.c)
 *     RegisterSecondaryTileForPushNotifications @ 0x18057FFF0 (RegisterSecondaryTileForPushNotifications.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetApplicationPushNotificationsSettings(const unsigned __int16 *a1, struct IWpnSettingsEndpoint *a2)
{
  unsigned int v2; // edi
  _DWORD *v3; // rsi
  int v4; // ebp
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = &unk_1806B67C8;
  v4 = 0;
  do
  {
    if ( (*(int (__fastcall **)(struct IWpnSettingsEndpoint *, const unsigned __int16 *, _QWORD, int *))(*(_QWORD *)a2 + 24LL))(
           a2,
           a1,
           (unsigned int)*v3,
           &v8) >= 0
      && v8 )
    {
      v2 |= *v3;
    }
    ++v4;
    ++v3;
  }
  while ( (unsigned __int64)v4 < 3 );
  return v2;
}
