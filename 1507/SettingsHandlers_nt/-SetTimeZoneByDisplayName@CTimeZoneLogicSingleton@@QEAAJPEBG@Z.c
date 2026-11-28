/*
 * XREFs of ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800E97B0
 * Callers:
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800E99C0 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x18002E9D4 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E93D4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?_GetTimeZoneIndexByDisplayName@CTimeZoneLogicSingleton@@AEAA_KPEBG@Z @ 0x1800E9EB8 (-_GetTimeZoneIndexByDisplayName@CTimeZoneLogicSingleton@@AEAA_KPEBG@Z.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EA13C (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EA294 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::SetTimeZoneByDisplayName(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2)
{
  CTimeZoneLogicSingleton *v3; // rcx
  CTimeZoneLogicSingleton *v4; // rcx
  int v5; // ebx
  unsigned __int64 TimeZoneIndexByDisplayName; // rax
  CTimeZoneLogicSingleton *v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372558, (__int64)&v9);
  v5 = CTimeZoneLogicSingleton::Initialize(v3);
  if ( v5 >= 0 )
  {
    TimeZoneIndexByDisplayName = CTimeZoneLogicSingleton::_GetTimeZoneIndexByDisplayName(v4, a2);
    v5 = CTimeZoneLogicSingleton::_SetTimeZone(
           qword_180372530,
           (const unsigned __int16 *)(*((_QWORD *)qword_180372530 + TimeZoneIndexByDisplayName) + 256LL),
           word_180372428);
    if ( v5 >= 0 )
    {
      CTimeZoneLogicSingleton::_UpdateTimeZone(v7);
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&g_TimeZoneLogicSingleton);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  return (unsigned int)v5;
}
