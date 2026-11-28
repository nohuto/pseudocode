/*
 * XREFs of ?_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x180330184
 * Callers:
 *     ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70 (-OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z @ 0x1803302A0 (-_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z.c)
 *     Template_zqqq @ 0x180330F48 (Template_zqqq.c)
 */

__int64 __fastcall CTileNotificationMonitor::_ProcessBadgeNotification(
        CTileNotificationMonitor *this,
        struct ITileNotification *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  int v9; // ecx
  unsigned __int16 *v11; // [rsp+68h] [rbp+38h] BYREF
  struct IStream *v12; // [rsp+70h] [rbp+40h] BYREF
  struct _FILETIME v13; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a2;
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct ITileNotification *, unsigned __int16 **))(v2 + 24))(a2, &v11);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct ITileNotification *))(*(_QWORD *)a2 + 40LL))(a2);
    v8 = v6;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      Template_zq(v7, &TileNotified, v11, v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
    v5 = (*(__int64 (__fastcall **)(struct ITileNotification *, struct IStream **))(*(_QWORD *)a2 + 32LL))(a2, &v12);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(struct ITileNotification *, struct _FILETIME *))(*(_QWORD *)a2 + 64LL))(a2, &v13);
      v5 = CTileNotificationMonitor::_ProcessBadgeNotificationData(this, v11, v8, v13, v12);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zqqq(
          v9,
          (unsigned int)&TileNotifications_NotificationExpiryTime,
          (_DWORD)v11,
          v8,
          v13.dwHighDateTime,
          v13.dwLowDateTime);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v5;
}
