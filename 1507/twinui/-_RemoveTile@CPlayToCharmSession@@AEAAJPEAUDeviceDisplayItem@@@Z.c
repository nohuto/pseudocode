/*
 * XREFs of ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18047F974
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x18047CD60 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804800F0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18047EFB4 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18047F88C (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ?_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z @ 0x18047FCF0 (-_ShowLocalDevice@CPlayToCharmSession@@AEAAJ_N@Z.c)
 *     ?_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ @ 0x18047FEA8 (-_UpdateDeviceCount@CPlayToCharmSession@@AEAAJXZ.c)
 *     WPP_SF_Sddd @ 0x1804808C0 (WPP_SF_Sddd.c)
 */

__int64 __fastcall CPlayToCharmSession::_RemoveTile(CPlayToCharmSession *this, WCHAR *a2)
{
  int Tile; // edi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  unsigned __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 272, (__int64)&v9);
  v8 = 0LL;
  Tile = CPlayToCharmSession::_FindTile(this, a2 + 8, &v8);
  if ( Tile >= 0 )
  {
    v5 = *((_QWORD *)this + 31);
    v6 = v8;
    if ( v8 < v5 )
    {
      if ( v8 != v5 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 30) + 8 * v8),
          (const void *)(*((_QWORD *)this + 30) + 8 * v8 + 8),
          8 * (v5 - v8) - 8);
      --*((_QWORD *)this + 31);
      Tile = CPlayToCharmSession::_PostMessage((HWND *)this, 0x465u, (struct DeviceDisplayItem *)a2, v6);
    }
    else
    {
      Tile = -2147316575;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 23, v5, *((_QWORD *)a2 + 132), v6, *((_DWORD *)this + 62), Tile);
    }
  }
  if ( !*((_QWORD *)this + 31) )
    Tile = CPlayToCharmSession::_ShowLocalDevice(this, 0);
  if ( Tile >= 0 )
    Tile = CPlayToCharmSession::_UpdateDeviceCount(this);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  return (unsigned int)Tile;
}
