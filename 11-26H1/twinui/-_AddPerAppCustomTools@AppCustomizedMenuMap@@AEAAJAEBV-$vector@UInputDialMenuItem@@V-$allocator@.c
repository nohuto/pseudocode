/*
 * XREFs of ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180243C08
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z @ 0x18023C88C (--$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$al.c)
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18023C9DC (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddPerAppCustomTools(
        __int64 a1,
        const struct InputDialMenuItem **a2,
        _QWORD *a3)
{
  const struct InputDialMenuItem *v4; // rbx
  const struct InputDialMenuItem *v5; // rsi
  _DWORD *v6; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    if ( (unsigned int)(*(_DWORD *)v4 - 256) <= 0xFF )
    {
      try
      {
        v6 = (_DWORD *)a3[1];
        if ( v6 == (_DWORD *)a3[2] )
          std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(a3, v6, v4);
        else
          std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>((__int64)a3, v4);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x799,
                               (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                               v7);
      }
    }
    v4 = (const struct InputDialMenuItem *)((char *)v4 + 168);
  }
  return 0LL;
}
