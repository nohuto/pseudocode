/*
 * XREFs of LdrpSendPostSnapNotifications
 * Callers:
 *     LdrpNotifyLoadOfGraph
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfDllLoadNotification
 *     LdrpCheckModule
 *     LdrpLogDllState
 *     LdrpSendDllNotifications
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     SbUpdateSwitchContextBasedOnDll
 */

__int64 __fastcall LdrpSendPostSnapNotifications(__int64 a1)
{
  BOOL v2; // r12d
  void (__fastcall *v3)(__int64); // rdi
  unsigned int NtGlobalFlag; // r15d
  __int64 v5; // rdx
  __int64 v6; // rbx
  int Notification; // esi
  int v8; // r15d

  v2 = g_pShimmedModuleList != 0LL;
  v3 = 0LL;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  if ( g_ShimsEnabled )
  {
    v3 = (void (__fastcall *)(__int64))(__ROR8__(g_pfnSE_DllLoaded, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
  }
  v6 = *(_QWORD *)(a1 + 8);
  Notification = 0;
  if ( v6 != a1 )
  {
    v8 = NtGlobalFlag & 0x100;
    do
    {
      if ( v8 )
      {
        Notification = AVrfDllLoadNotification(v6 - 160);
        if ( Notification < 0 )
        {
          break;
        }
      }
      SbUpdateSwitchContextBasedOnDll(v6 - 160, v5, 0LL);
      if ( v3 && !g_ShimsLoading )
      {
        v3(v6 - 160);
        *(_BYTE *)(v6 - 55) |= 8u;
      }
      if ( !v2 )
      {
        LdrpCheckModule(*(wchar_t **)(v6 - 80));
      }
      LdrpSendDllNotifications(v6 - 160, 1u);
      *(_DWORD *)(v6 - 56) |= 8u;
      LdrpLogDllState(*(_QWORD *)(v6 - 112), (unsigned __int16 *)(v6 - 88), 5293);
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( v6 != a1 );
  }
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  return (unsigned int)Notification;
}
