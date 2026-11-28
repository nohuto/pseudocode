/*
 * XREFs of ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180477884
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180477F80 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(PVOID *CallbackContext)
{
  unsigned int v2; // edi
  ULONG SerializationGroup; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Bu, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
  }
  v2 = 0;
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
         CallbackContext + 10,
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
