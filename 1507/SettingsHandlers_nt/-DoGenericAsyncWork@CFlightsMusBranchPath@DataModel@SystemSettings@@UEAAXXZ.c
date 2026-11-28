/*
 * XREFs of ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x18019CB80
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

void __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::DoGenericAsyncWork(
        SystemSettings::DataModel::CFlightsMusBranchPath *this)
{
  char *v1; // r14
  int v3; // esi
  int v4; // eax
  unsigned int v5; // r15d
  int v6; // ebx
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+20h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[526]; // [rsp+32h] [rbp-CEh] BYREF

  v1 = (char *)this + 344;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 344, (__int64)&v9);
  v3 = *((_DWORD *)this + 357);
  *((_DWORD *)this + 357) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  if ( (v3 & 0x10) != 0 )
  {
    v10 = 0;
    LOWORD(v3) = v3 & 0xFFEF;
    memset_0(v11, 0, 0x206uLL);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1, (__int64)&v8);
    v4 = StringCchCopyW((char *)&v10, 260LL, (char *)this + 384);
    v5 = *((_DWORD *)this + 356);
    v6 = v4;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
    if ( v6 < 0 || (int)SystemSettings::DataModel::AdminFlowSetRegValueString(L"SetFlightsBranchName", &v10, v5) < 0 )
    {
LABEL_8:
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  }
  if ( (v3 & 0x100) != 0 )
  {
    v10 = 0;
    memset_0(v11, 0, 0x206uLL);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)v1, (__int64)&v8);
    v7 = StringCchCopyW((char *)&v10, 260LL, (char *)this + 904);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
    if ( v7 >= 0 )
      SystemSettings::DataModel::AdminFlowSetRegValueString(L"SetFlightsUserPreferredBranchName", &v10, 2LL);
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
