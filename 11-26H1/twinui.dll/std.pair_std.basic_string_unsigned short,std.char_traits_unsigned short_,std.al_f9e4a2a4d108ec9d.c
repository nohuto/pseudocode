/*
 * XREFs of ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAVPersistedBadgePosition@BadgeWindowPositionCache@@@Z
 * Callers:
 *     ??$UpdateOrCreatePersistedBadgeWindowPosition@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@BadgeWindowPositionCache@@AEAAJAEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@II@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  std::wstring::wstring((RTL_SRWLOCK *)a1);
  a1[4] = *a3;
  return a1;
}
