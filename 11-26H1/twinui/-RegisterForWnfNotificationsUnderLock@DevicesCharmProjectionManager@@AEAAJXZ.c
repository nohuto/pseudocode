/*
 * XREFs of ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x1802FE808
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1802FEF00 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(PVOID *CallbackContext)
{
  unsigned int v2; // ebx
  ULONG SerializationGroup; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  v2 = 0;
  ChangeStamp = 0;
  if ( RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
         (PWNF_USER_CALLBACK)DevicesCharmProjectionManager::InitialMiracastStateCallback,
         CallbackContext,
         0LL) )
  {
    return (unsigned int)-2147467259;
  }
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  if ( RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 11,
         WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
         ChangeStamp,
         (PWNF_USER_CALLBACK)DevicesCharmProjectionManager::MiracastStateChangeCallback,
         CallbackContext,
         0LL,
         SerializationGroup,
         0) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    (*((void (__fastcall **)(PVOID *))*CallbackContext + 1))(CallbackContext);
  }
  return v2;
}
