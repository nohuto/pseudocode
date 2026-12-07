/*
 * XREFs of ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_EnsureMenuPopulated(RTL_SRWLOCK *this)
{
  int CurrentMenuItems; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v8; // [rsp+58h] [rbp+10h] BYREF

  InputDialMenuStateModel::UpdateActiveApp(this);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v6);
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, v6);
  v3 = CurrentMenuItems;
  if ( CurrentMenuItems >= 0 )
  {
    if ( LOBYTE(this[48].Ptr) )
    {
      v8 = 0;
      CurrentMenuItems = InputDialMenuStateModel::_DoesMenuNeedsRefreshing((__int64)this, v6, &v8);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 651LL;
        goto LABEL_6;
      }
      if ( v8 )
      {
        CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection((__int64)this, v6);
        v3 = CurrentMenuItems;
        if ( CurrentMenuItems < 0 )
        {
          v4 = 654LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      CurrentMenuItems = InputDialMenuStateModel::_RefreshMenuAndStoreAppToolsIdCollection((__int64)this, v6);
      v3 = CurrentMenuItems;
      if ( CurrentMenuItems < 0 )
      {
        v4 = 645LL;
        goto LABEL_6;
      }
      LOBYTE(this[48].Ptr) = 1;
    }
    v3 = 0;
    goto LABEL_9;
  }
  v4 = 641LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)CurrentMenuItems);
LABEL_9:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v6);
  return v3;
}
