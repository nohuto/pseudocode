/*
 * XREFs of ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ @ 0x18006E8D0 (-DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180071CC0 (-Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180072128 (-IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180072480 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x180073468 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 *     ?UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074150 (-UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180075A00 (-get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180075C80 (-get_Description@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075EA0 (-get_IsApplicable@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075EF0 (-get_IsApplicable@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075F30 (-get_IsApplicable@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075F90 (-get_IsApplicable@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076000 (-get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::ErrorState(__int64 a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 256, (__int64)&v3);
  LODWORD(v1) = *(_DWORD *)(v1 + 248);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v3);
  return (unsigned int)v1;
}
