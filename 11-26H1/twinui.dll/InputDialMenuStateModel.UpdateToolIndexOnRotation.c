/*
 * XREFs of ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialMenuStateModel::UpdateToolIndexOnRotation(InputDialMenuStateModel *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  int v5; // r9d
  unsigned __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-58h]
  _QWORD v10[3]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v10);
  v11 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (RTL_SRWLOCK *)this + 3,
                                *((_QWORD *)this + 43),
                                (struct InputDialAppToolsInfo *)v10);
  v5 = 0;
  if ( AggregateMenuItemsForView < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      162LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v9);
  }
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(v10[1] - v10[0]) >> 3);
  v7 = *((_DWORD *)this + 162);
  v8 = v6 - 1;
  if ( v7 + a2 < (int)v6 - 1 )
  {
    v8 = v7 + a2;
  }
  if ( v8 >= 0 )
  {
    v5 = v8;
  }
  *((_DWORD *)this + 162) = v5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    179,
    "UpdateToolIndexOnRotation: rotationDelta=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.Activ"
    "eToolIndex.new=%d",
    a2,
    v6,
    v7,
    v5);
  std::vector<InputDialMenuItem>::_Tidy((__int64)v10);
}
