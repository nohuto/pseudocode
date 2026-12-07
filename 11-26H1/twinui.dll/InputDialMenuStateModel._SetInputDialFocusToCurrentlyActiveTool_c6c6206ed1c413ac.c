/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(RTL_SRWLOCK *this, HWND a2)
{
  __int64 v3; // rdx
  int AggregateMenuItemsForView; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v8);
  v9 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                this + 3,
                                v3,
                                (struct InputDialAppToolsInfo *)v8);
  v5 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  (InputDialMenuStateModel *)this,
                                  (const struct InputDialAppToolsInfo *)v8);
    v5 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 580LL;
  }
  else
  {
    v6 = 579LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)AggregateMenuItemsForView);
LABEL_7:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v8);
  return v5;
}
