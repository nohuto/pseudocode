/*
 * XREFs of ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x18022A47C
 * Callers:
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180212970 (-SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 */

__int64 __fastcall CSettingsManager::SetSearchOnMeteredConnection(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  int v4; // esi
  unsigned int v5; // edi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_SearchOnMeteredConnectionSettingEntry);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 4, &v7);
  v4 = a2;
  BYTE1(this[11].Ptr) = a2;
  BYTE6(this[12].Ptr) = 0;
  v5 = SHRegSetBOOLW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchMeteredConnection",
         a2);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(0LL, 12409LL, BYTE1(this[11].Ptr));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_SearchOnMeteredConnectionSettingExit, v4, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v7);
  return v5;
}
