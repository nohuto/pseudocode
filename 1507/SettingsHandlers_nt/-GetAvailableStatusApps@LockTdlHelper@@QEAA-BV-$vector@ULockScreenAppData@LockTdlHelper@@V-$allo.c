/*
 * XREFs of ?GetAvailableStatusApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@_N@Z @ 0x180152AC0
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015309C (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180152294 (--0-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 */

LockTdlHelper::LockScreenAppData **__fastcall LockTdlHelper::GetAvailableStatusApps(
        __int64 a1,
        LockTdlHelper::LockScreenAppData **a2,
        char a3)
{
  const struct LockTdlHelper::LockScreenAppData **v4; // rdx

  v4 = (const struct LockTdlHelper::LockScreenAppData **)(a1 + 56);
  if ( !a3 )
    v4 = (const struct LockTdlHelper::LockScreenAppData **)(a1 + 32);
  std::vector<LockTdlHelper::LockScreenAppData>::vector<LockTdlHelper::LockScreenAppData>(a2, v4);
  return a2;
}
