/*
 * XREFs of ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 * Callees:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(__int64 a1, int a2)
{
  PVOID *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Du, &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 == 4 )
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
    {
      WPP_SF_((__int64)v4[12], 0x3Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)a1, 0LL);
  }
  else if ( a2 == 6 )
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
    {
      WPP_SF_((__int64)v4[12], 0x3Eu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    if ( !*(_BYTE *)(a1 + 112) && !*(_DWORD *)(a1 + 96) )
    {
      v5 = *(_QWORD *)(a1 + 104);
      v9 = 0;
      v8 = 0;
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v5 + 64LL))(v5, &v9, &v8);
      if ( v8 == 1 )
      {
        DevicesCharmProjectionManager::ShowProjectConnectionErrorToast(v7, v6);
      }
    }
    *(_BYTE *)(a1 + 112) = 1;
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock((DevicesCharmProjectionManager *)a1);
}
