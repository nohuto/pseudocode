/*
 * XREFs of ?clear@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXXZ @ 0x18024F2B0
 * Callers:
 *     _lambda_aaeb640d623d5eda36e2b70ea59da1db_::operator() @ 0x18024CE70 (_lambda_aaeb640d623d5eda36e2b70ea59da1db_--operator().c)
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18024F2D8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 * Callees:
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x180153E5C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

LockTdlHelper::LockScreenAppData *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::clear(
        LockTdlHelper::LockScreenAppData **a1)
{
  LockTdlHelper::LockScreenAppData *result; // rax

  std::vector<LockTdlHelper::LockScreenAppData>::_Destroy((__int64)a1, *a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
