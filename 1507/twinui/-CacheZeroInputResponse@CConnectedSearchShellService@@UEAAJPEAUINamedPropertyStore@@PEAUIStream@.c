/*
 * XREFs of ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x18020C290
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     CopyNamedPropertyStore @ 0x1805199A0 (CopyNamedPropertyStore.c)
 */

__int64 __fastcall CConnectedSearchShellService::CacheZeroInputResponse(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream *a3,
        unsigned int a4)
{
  __int64 v5; // rbx
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  HRESULT v10; // ebx
  void *v11; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v15[2]; // [rsp+30h] [rbp-10h] BYREF

  v5 = a4;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = 864000000000LL;
  if ( (unsigned __int64)(10000000 * v5) < 0xC92A69C000LL )
    v8 = 10000000 * v5;
  ppv = 0LL;
  v9 = v8 + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + SystemTimeAsFileTime.dwLowDateTime;
  SystemTimeAsFileTime.dwLowDateTime += v8;
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
  v10 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v10 >= 0 )
  {
    if ( a2 )
      v10 = CopyNamedPropertyStore(ppv, a2);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 72, v15);
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 78, (__int64)a3);
      v11 = ppv;
      *((_FILETIME *)this + 73) = SystemTimeAsFileTime;
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 77, (__int64)v11);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v15);
    }
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&ppv);
  return (unsigned int)v10;
}
