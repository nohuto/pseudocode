/*
 * XREFs of ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x18019C31C
 * Callers:
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??0?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019BF68 (--0-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::CPilotStateManagerSingleton(
        _RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>();
  `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CPilotStateManagerSingleton::`vftable';
  InitializeCriticalSectionEx(&stru_180375EC8, 0, 0);
  qword_180375EF0 = 0LL;
  InitializeCriticalSectionEx(&stru_180375EF8, 0, 0);
  qword_180375F38 = 0LL;
  qword_180375F40 = 0LL;
  qword_180375F48 = 0LL;
  qword_180375F50 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180375EF8, (__int64)&v2);
  dword_180375F20 = 0;
  dword_180375F24 = 0;
  dword_180375F2C = 0;
  byte_180375F28 = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v2);
  return &`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
}
