/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x1800BC4E8
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC6E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BBD44 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(PVOID CallbackContext)
{
  HANDLE EventW; // rax
  HANDLE v3; // rax
  HANDLE v4; // rax
  unsigned int (__fastcall *Recipient)(void *, unsigned int, void *); // [rsp+50h] [rbp-18h] BYREF
  PVOID v6; // [rsp+58h] [rbp-10h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  Recipient = 0LL;
  v6 = 0LL;
  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(CallbackContext);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)CallbackContext + 36,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)CallbackContext + 38) = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        (PHANDLE)CallbackContext + 37,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        CallbackContext,
        0xFFFFFFFF,
        0);
  }
  v3 = CreateEventW(0LL, 0, 0, L"Local\\GameDVR_GameListRefresh");
  *((_QWORD *)CallbackContext + 47) = v3;
  if ( v3 )
    RegisterWaitForSingleObject(
      (PHANDLE)CallbackContext + 48,
      v3,
      BroadcastDVRComponent::StaticRefreshGamesListCallback,
      CallbackContext,
      0xFFFFFFFF,
      0);
  v4 = CreateEventW(0LL, 0, 0, L"Local\\GameDVR_GameBarInitComplete");
  *((_QWORD *)CallbackContext + 42) = v4;
  if ( v4 )
    RegisterWaitForSingleObject(
      (PHANDLE)CallbackContext + 43,
      v4,
      BroadcastDVRComponent::StaticGameBarInitCompleteCallback,
      CallbackContext,
      0xFFFFFFFF,
      0);
  v6 = CallbackContext;
  Recipient = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, &Recipient, (PHPOWERNOTIFY)CallbackContext + 51);
  if ( !RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          (PWNF_USER_CALLBACK)BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          CallbackContext,
          0LL) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)CallbackContext + 53,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      ChangeStamp,
      (PWNF_USER_CALLBACK)BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      CallbackContext,
      0LL,
      0,
      0);
}
