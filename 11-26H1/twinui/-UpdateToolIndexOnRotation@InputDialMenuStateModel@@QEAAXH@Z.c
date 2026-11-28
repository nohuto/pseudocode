/*
 * XREFs of ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180235A5C
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180236ED0 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall InputDialMenuStateModel::UpdateToolIndexOnRotation(HWND *this, int a2)
{
  int AggregateMenuItemsForView; // eax
  int v5; // r9d
  unsigned __int64 v6; // r8
  int v7; // edx
  int v8; // ecx
  int v9; // [rsp+20h] [rbp-58h]
  InputDialMenuItem *v10[3]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  v11 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                (AppCustomizedMenuMap *)(this + 3),
                                this[43],
                                (struct InputDialAppToolsInfo *)v10);
  v5 = 0;
  if ( AggregateMenuItemsForView < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA2,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView,
      v9);
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((v10[1] - v10[0]) >> 3);
  v7 = *((_DWORD *)this + 162);
  v8 = v6 - 1;
  if ( v7 + a2 < (int)v6 - 1 )
    v8 = v7 + a2;
  if ( v8 >= 0 )
    v5 = v8;
  *((_DWORD *)this + 162) = v5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xB3u,
    "UpdateToolIndexOnRotation: rotationDelta=%d, toolCount=%d, _selectedTool.ActiveToolIndex.old=%d, _selectedTool.Activ"
    "eToolIndex.new=%d",
    a2,
    v6,
    v7,
    v5);
  std::vector<InputDialMenuItem>::_Tidy(v10);
}
