/*
 * XREFs of _std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch$0 @ 0x18024F01E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXPEAULockScreenAppData@LockTdlHelper@@0@Z @ 0x180153E5C (-_Destroy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 */

void __fastcall __noreturn std::vector_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData___::_Insert_n_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  char *v4; // rbx

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(_QWORD *)(a2 + 56);
  v4 = *(char **)(a2 + 64);
  if ( v2 > 1 )
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
      a1,
      *(LockTdlHelper::LockScreenAppData **)(a2 + 64),
      (LockTdlHelper::LockScreenAppData *)&v4[176 * v3]);
  if ( v2 > 0 )
    std::vector<LockTdlHelper::LockScreenAppData>::_Destroy(
      a1,
      (LockTdlHelper::LockScreenAppData *)&v4[176 * v3],
      (LockTdlHelper::LockScreenAppData *)&v4[176 * v3 + 176]);
  operator delete(v4);
  throw;
}
