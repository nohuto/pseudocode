/*
 * XREFs of ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x18024F370
 * Callers:
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18024E664 (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x180153E5C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ??$_Move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00@Z @ 0x18024C9DC (--$_Move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@@std@@YAPEAULockScreenAppData@LockTdlHelper.c)
 */

__int64 *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::erase(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rcx

  std::_Move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *>(a3 + 176, *(_QWORD *)(a1 + 8), a3);
  std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
    v5,
    (LockTdlHelper::LockScreenAppData *)(*(_QWORD *)(a1 + 8) - 176LL),
    *(LockTdlHelper::LockScreenAppData **)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 176LL;
  *a2 = a3;
  return a2;
}
