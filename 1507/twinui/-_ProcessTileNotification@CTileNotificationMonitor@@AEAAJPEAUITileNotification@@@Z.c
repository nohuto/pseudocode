/*
 * XREFs of ?_ProcessTileNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x1803306EC
 * Callers:
 *     ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70 (-OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z @ 0x180330838 (-_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z.c)
 *     Template_zqqq @ 0x180330F48 (Template_zqqq.c)
 */

__int64 __fastcall CTileNotificationMonitor::_ProcessTileNotification(
        CTileNotificationMonitor *this,
        struct ITileNotification *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rax
  int v10; // ecx
  struct _FILETIME v12; // [rsp+30h] [rbp-10h] BYREF
  struct _FILETIME v13; // [rsp+78h] [rbp+38h] BYREF
  unsigned __int16 *v14; // [rsp+80h] [rbp+40h] BYREF
  struct IStream *v15; // [rsp+88h] [rbp+48h] BYREF

  v2 = *(_QWORD *)a2;
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct ITileNotification *, unsigned __int16 **))(v2 + 24))(a2, &v14);
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct ITileNotification *))(*(_QWORD *)a2 + 40LL))(a2);
    v8 = v6;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      Template_zq(v7, &TileNotified, v14, v6);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v5 = (*(__int64 (__fastcall **)(struct ITileNotification *, struct IStream **))(*(_QWORD *)a2 + 32LL))(a2, &v15);
    if ( v5 >= 0 )
    {
      v9 = *(_QWORD *)a2;
      v13 = 0LL;
      (*(void (__fastcall **)(struct ITileNotification *, struct _FILETIME *))(v9 + 64))(a2, &v13);
      (*(void (__fastcall **)(struct ITileNotification *, struct _FILETIME *))(*(_QWORD *)a2 + 72LL))(a2, &v12);
      v5 = CTileNotificationMonitor::_ProcessTileNotificationData(this, v14, v8, v12, v13, v15);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zqqq(
          v10,
          (unsigned int)&TileNotifications_NotificationExpiryTime,
          (_DWORD)v14,
          v8,
          v13.dwHighDateTime,
          v13.dwLowDateTime);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)v5;
}
