/*
 * XREFs of ?_Reserve@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x18024F1E4
 * Callers:
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024F3CC (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEBA_K_K@Z @ 0x18024EC50 (-_Grow_to@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelp.c)
 *     ?_Reallocate@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x18024F0DC (-_Reallocate@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlH.c)
 */

char *__fastcall std::vector<LockTdlHelper::LockScreenAppData>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  char *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10

  v2 = a1[1];
  result = (char *)(0x2E8BA2E8BA2E8BA3LL * (a1[2] - v2));
  if ( !((a1[2] - v2) / 176) )
  {
    v4 = (v2 - *a1) / 176;
    if ( v4 == 0x1745D1745D1745DLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<LockTdlHelper::LockScreenAppData>::_Grow_to(a1, v4 + 1);
    return std::vector<LockTdlHelper::LockScreenAppData>::_Reallocate(v8, v5, v6, v7);
  }
  return result;
}
