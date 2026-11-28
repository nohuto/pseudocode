/*
 * XREFs of ?DoGenericAsyncWork@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A2AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801A01DC (-AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusRingControl::DoGenericAsyncWork(
        SystemSettings::DataModel::CFlightsMusRingControl *this)
{
  int v2; // eax
  int v3; // edi
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v5[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v6; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v7[526]; // [rsp+32h] [rbp-226h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 384, (__int64)v5);
  v6 = 0;
  memset_0(v7, 0, 0x206uLL);
  v2 = StringCchCopyW((char *)&v6, 260LL, (char *)this + 424);
  v3 = *((_DWORD *)this + 236);
  v4 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v5);
  if ( v4 >= 0 )
    SystemSettings::DataModel::AdminFlowSetRegValueString((__int64)L"SetFlightsRing", (__int64)&v6, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v5);
}
