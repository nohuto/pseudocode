/*
 * XREFs of ?_CreatePushNotificationsHelpers@CPackageInformation@@AEAAJXZ @ 0x1803D41C0
 * Callers:
 *     ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803D2790 (-RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z.c)
 *     ?_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z @ 0x1803D5348 (-_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreatePushNotificationsHelpers @ 0x18057FE50 (CreatePushNotificationsHelpers.c)
 */

__int64 __fastcall CPackageInformation::_CreatePushNotificationsHelpers(CPackageInformation *this)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  char *v3; // rbx

  v1 = (__int64 *)((char *)this + 208);
  result = 0LL;
  if ( !*((_QWORD *)this + 26) || !*((_QWORD *)this + 27) )
  {
    result = 2147500037LL;
    if ( !*((_BYTE *)this + 200) )
    {
      v3 = (char *)this + 216;
      *((_BYTE *)this + 200) = 1;
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 27);
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(v1);
      return CreatePushNotificationsHelpers(v1, v3);
    }
  }
  return result;
}
