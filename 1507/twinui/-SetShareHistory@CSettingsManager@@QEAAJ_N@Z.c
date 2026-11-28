/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18022A5EC
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180212A50 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18021DD04 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  signed int v4; // ebx
  CConnectedSearchTransport *v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ShareHistorySettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 7, &v7);
  BYTE4(this[11].Ptr) = a2;
  BYTE1(this[13].Ptr) = 0;
  v4 = SHRegSetBOOLW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchShareHistory",
         a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v7);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 9, &v7);
    if ( a2 )
    {
      if ( BYTE4(this[12].Ptr) )
      {
        v4 = CConnectedSearchTransport::ClearAllCookies(v5);
        if ( v4 >= 0 )
        {
          v4 = SHRegSetBOOLW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 L"ConnectedSearchAnonymousMode",
                 0);
          if ( v4 >= 0 )
            BYTE4(this[12].Ptr) = 0;
        }
      }
    }
    else if ( !BYTE4(this[12].Ptr) )
    {
      v4 = CConnectedSearchTransport::ClearAllCookies(v5);
      if ( v4 >= 0 )
      {
        v4 = SHRegSetBOOLW(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"ConnectedSearchAnonymousMode",
               1);
        if ( v4 >= 0 )
          BYTE4(this[12].Ptr) = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v7);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ShareHistorySettingExit, a2, v4);
  return (unsigned int)v4;
}
