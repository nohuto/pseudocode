/*
 * XREFs of ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x1800730D8
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ @ 0x18006EF70 (-DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004749C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingSsid(
        _RTL_CRITICAL_SECTION *this,
        HSTRING a2)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180371060, (__int64)&v4);
  v2 = Microsoft::WRL::Wrappers::HString::Set(&qword_180371098, &v5);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v4);
  return v2;
}
