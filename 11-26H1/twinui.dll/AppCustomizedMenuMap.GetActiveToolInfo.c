/*
 * XREFs of ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::GetActiveToolInfo(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        struct InputDialToolInfo *a4,
        bool *a5)
{
  __int64 v7; // rdx
  RTL_SRWLOCK *v8; // r10
  int AggregateMenuItemsForView; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  _QWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0;
  *a5 = 0;
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v13);
  v14 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                v8,
                                v7,
                                (struct InputDialAppToolsInfo *)v13);
  v10 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    *a3 = v14;
    *a5 = BYTE4(v14);
    v11 = v13[0];
    *(_DWORD *)a4 = *(_DWORD *)(168LL * *a3 + v13[0]);
    std::wstring::operator=((char *)a4 + 40, (char *)(168LL * *a3 + v11 + 40));
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1221LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)AggregateMenuItemsForView);
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64)v13);
  return v10;
}
