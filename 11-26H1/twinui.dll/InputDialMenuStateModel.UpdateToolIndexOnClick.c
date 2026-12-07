/*
 * XREFs of ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z
 * Callers:
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::UpdateToolIndexOnClick(InputDialMenuStateModel *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  unsigned __int64 v5; // rax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-58h]
  _QWORD v9[3]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v9);
  v10 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (RTL_SRWLOCK *)this + 3,
                                *((_QWORD *)this + 43),
                                (struct InputDialAppToolsInfo *)v9);
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      185LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v8);
  }
  v5 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(v9[1] - v9[0]) >> 3);
  v6 = *((_DWORD *)this + 162);
  if ( a2 < (int)v5 )
  {
    *((_DWORD *)this + 162) = a2;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      198,
      "UpdateToolIndexOnClick: index=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.ActiveToolIndex.new=%d",
      a2,
      v5,
      v6,
      a2);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      191LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v9);
    return 2147942487LL;
  }
}
