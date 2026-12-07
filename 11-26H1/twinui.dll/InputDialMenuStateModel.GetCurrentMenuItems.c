/*
 * XREFs of ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::GetCurrentMenuItems(__int64 a1, _QWORD *a2)
{
  int AggregateMenuItemsForView; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  const char *v7; // r9
  _QWORD v8[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v11; // [rsp+70h] [rbp+8h]

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v8);
  v9 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (RTL_SRWLOCK *)(a1 + 24),
                                *(_QWORD *)(a1 + 344),
                                (struct InputDialAppToolsInfo *)v8);
  v5 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    try
    {
      std::vector<InputDialMenuItem>::operator=((__int64)a2, (__int64)v8);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        147,
        "CurrentMenuItems: _foregroundApp=0x%08x, size=%d",
        *(_QWORD *)(a1 + 344),
        1022611261 * ((__int64)(a2[1] - *a2) >> 3));
      std::vector<InputDialMenuItem>::_Tidy((__int64)v8);
      result = 0LL;
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x95,
              (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              v7);
      std::vector<InputDialMenuItem>::_Tidy((__int64)v8);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      142LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v8);
    return v5;
  }
  return result;
}
