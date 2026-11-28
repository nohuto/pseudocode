/*
 * XREFs of _lambda_12b2c54609b1e28598fea8712b993565_::operator() @ 0x18024CE04
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_12b2c54609b1e28598fea8712b993565_@@@details@wil@@QEAA@XZ @ 0x18024CD24 (--1-$ScopeExitFn@V_lambda_12b2c54609b1e28598fea8712b993565_@@@details@wil@@QEAA@XZ.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18024E70C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 * Callees:
 *     ??$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_72576336557e883ee2b3bf779e76ec73_@@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@0V_lambda_72576336557e883ee2b3bf779e76ec73_@@@Z @ 0x18024CA30 (--$_Remove_if@PEAULockScreenAppData@LockTdlHelper@@V_lambda_72576336557e883ee2b3bf779e76ec73_@@@.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18024F2D8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 */

__int64 __fastcall lambda_12b2c54609b1e28598fea8712b993565_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  __int64 i; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
  for ( i = *(_QWORD *)(*(_QWORD *)a1 + 80LL); i != v2; i += 176LL )
  {
    if ( !*(_DWORD *)(i + 164) )
    {
      if ( i != v2 )
        i = std::_Remove_if<LockTdlHelper::LockScreenAppData *,_lambda_72576336557e883ee2b3bf779e76ec73_>(
              i,
              *(_QWORD *)(*(_QWORD *)a1 + 88LL));
      return std::vector<LockTdlHelper::LockScreenAppData>::erase(*(_QWORD *)a1 + 80LL, &v5, i, v2);
    }
  }
  return std::vector<LockTdlHelper::LockScreenAppData>::erase(*(_QWORD *)a1 + 80LL, &v5, i, v2);
}
