/*
 * XREFs of ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callers:
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

__int64 __fastcall CSettingsManager::GetShareHistory(RTL_SRWLOCK *this, bool *a2, enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  CConnectedSearchTransport *v6; // rcx
  char v7; // al
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 7);
  *a2 = BYTE4(this[11].Ptr);
  *(_DWORD *)a3 = BYTE1(this[13].Ptr) == 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  wil::AcquireSRWLockExclusive(&v9, this + 9);
  v7 = BYTE4(this[12].Ptr);
  if ( *a2 )
  {
    if ( v7
      && (int)CConnectedSearchTransport::ClearAllCookies(v6) >= 0
      && (int)SHRegSetBOOL(
                HKEY_CURRENT_USER,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchAnonymousMode",
                0) >= 0 )
    {
      BYTE4(this[12].Ptr) = 0;
    }
  }
  else if ( !v7
         && (int)CConnectedSearchTransport::ClearAllCookies(v6) >= 0
         && (int)SHRegSetBOOL(
                   HKEY_CURRENT_USER,
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                   L"ConnectedSearchAnonymousMode",
                   1) >= 0 )
  {
    BYTE4(this[12].Ptr) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return 0LL;
}
