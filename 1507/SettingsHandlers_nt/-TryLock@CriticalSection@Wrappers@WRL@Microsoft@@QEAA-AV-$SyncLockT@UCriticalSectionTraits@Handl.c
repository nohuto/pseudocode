/*
 * XREFs of ?TryLock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800E9C64
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E8E48 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800E8EB0 (-GetTimeZoneStringVector@CTimeZoneLogicSingleton@@QEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall Microsoft::WRL::Wrappers::CriticalSection::TryLock(
        _RTL_CRITICAL_SECTION *a1,
        unsigned __int64 *a2)
{
  bool v4; // cf
  unsigned __int64 *result; // rax

  v4 = TryEnterCriticalSection(a1);
  result = a2;
  *a2 = (unsigned __int64)a1 & -(__int64)v4;
  return result;
}
