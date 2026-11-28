/*
 * XREFs of ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801A0598
 * Callers:
 *     _lambda_7df36a49d8a282eb63a2feb99321f88a_::operator() @ 0x18019FED0 (_lambda_7df36a49d8a282eb63a2feb99321f88a_--operator().c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  char v5; // r14
  __int128 v9; // [rsp+20h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+20h] BYREF

  v5 = a5;
  a5 = 0;
  HIDWORD(v9) = a4;
  *(_QWORD *)&v9 = __PAIR64__(a2, a3);
  BYTE1(v10) = v5;
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              L"EnablePreviewBuilds",
              &a5) < 0
    || !a5 )
  {
    BYTE8(v9) = 0;
LABEL_9:
    LOBYTE(v10) = 0;
    goto LABEL_10;
  }
  BYTE8(v9) = 1;
  if ( !a2 || a3 && a3 != 3 || v5 )
    goto LABEL_9;
  LOBYTE(v10) = 1;
LABEL_10:
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 216, (__int64)&v11);
  *(_OWORD *)(a1 + 256) = v9;
  *(_DWORD *)(a1 + 272) = v10;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v11);
}
