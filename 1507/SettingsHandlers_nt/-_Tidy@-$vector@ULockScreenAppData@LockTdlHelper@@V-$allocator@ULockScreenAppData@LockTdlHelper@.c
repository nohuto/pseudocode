/*
 * XREFs of ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x180153E98
 * Callers:
 *     ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180009CFC (--1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch$0 @ 0x180152369 (_std--vector_LockTdlHelper--LockScreenAppData_std--allocator_LockTdlHelper--LockScreenAppData___.c)
 *     ??1?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@XZ @ 0x1801525F8 (--1-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@@@st.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18015309C (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180169A20 (--_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x180153E5C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

void __fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
      a1,
      *(LockTdlHelper::LockScreenAppData **)a1,
      *(LockTdlHelper::LockScreenAppData **)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
