/*
 * XREFs of ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180073124
 * Callers:
 *     ?SetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180073710 (-SetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingSsid(
        _RTL_CRITICAL_SECTION *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v3; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180371060, (__int64)&v5);
  WindowsDeleteString(qword_180371098);
  qword_180371098 = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &qword_180371098);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v5);
  return v3;
}
