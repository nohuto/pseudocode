/*
 * XREFs of ??$_Move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00@Z @ 0x18024C9DC
 * Callers:
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@@Z @ 0x18024F370 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@L_ea_18024F370.c)
 * Callees:
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18024CD64 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::_Move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 176LL )
  {
    LockTdlHelper::LockScreenAppData::operator=(a3, i);
    a3 += 176LL;
  }
  return a3;
}
