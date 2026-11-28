/*
 * XREFs of ??0?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180152294
 * Callers:
 *     ?GetAvailableStatusApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@_N@Z @ 0x180152AC0 (-GetAvailableStatusApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allo.c)
 *     ?GetPinnedApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@XZ @ 0x180152B78 (-GetPinnedApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@PEAULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@2@@std@@YAPEAULockScreenAppData@LockTdlHelper@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@0@0PEAU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180152178 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@ULockScreenAppData@Loc.c)
 */

LockTdlHelper::LockScreenAppData **__fastcall std::vector<LockTdlHelper::LockScreenAppData>::vector<LockTdlHelper::LockScreenAppData>(
        LockTdlHelper::LockScreenAppData **a1,
        const struct LockTdlHelper::LockScreenAppData **a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  LockTdlHelper::LockScreenAppData *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) / 176;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x1745D1745D1745DLL )
      std::_Xlength_error("vector<T> too long");
    v5 = 176 * v4;
    v6 = (LockTdlHelper::LockScreenAppData *)operator new(176 * v4);
    if ( !v6 )
      std::_Xbad_alloc();
    *a1 = v6;
    a1[1] = v6;
    a1[2] = (LockTdlHelper::LockScreenAppData *)((char *)v6 + v5);
    try
    {
      a1[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<LockTdlHelper::LockScreenAppData>>>,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>>(
                *a2,
                a2[1],
                v6);
    }
    catch ( ... )
    {
      std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
