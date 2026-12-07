/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputDialMenuStateModel *this)
{
  int v2; // edi
  __int64 v3; // rdx
  int CurrentMenuItems; // eax
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdi
  int active; // eax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-38h]
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview(this);
  if ( v2 < 0 )
  {
    v3 = 883LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = InputDialMenuStateModel::SetActiveToHighlightedTool(this);
  if ( v2 < 0 )
  {
    v3 = 889LL;
    goto LABEL_3;
  }
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(v13);
  CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, v13);
  v2 = CurrentMenuItems;
  v6 = retaddr;
  if ( CurrentMenuItems < 0 )
  {
    v7 = (unsigned int)CurrentMenuItems;
    v8 = 893LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      v6,
      v8,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v7);
    std::vector<InputDialMenuItem>::_Tidy((__int64)v13);
    return (unsigned int)v2;
  }
  v9 = *((unsigned int *)this + 162);
  if ( (unsigned int)v9 >= 1022611261 * (unsigned int)((__int64)(v13[1] - v13[0]) >> 3) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      896LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80004005LL,
      v12);
  }
  if ( *((_BYTE *)this + 568) )
  {
    v15 = *(_DWORD *)(168 * v9 + v13[0]);
    active = InputGlobalToolHandler::SetActiveTool(
               *((InputGlobalToolHandler **)this + 49),
               (const enum InputDialCommon::InputDialMenuGlobalTool *)&v15,
               0);
    v2 = active;
    if ( active < 0 )
    {
      v7 = (unsigned int)active;
      v8 = 902LL;
LABEL_16:
      v6 = retaddr;
      goto LABEL_17;
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      524,
      "_SendCustomToolActivationToApp: viewIndex = %d",
      *((_DWORD *)this + 162));
    v11 = AppCustomizedMenuMap::SendCustomToolActivationToApp((RTL_SRWLOCK *)this + 3, *((_QWORD *)this + 43), v9);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        525LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v11);
      v7 = (unsigned int)v2;
      v8 = 906LL;
      goto LABEL_16;
    }
  }
  std::vector<InputDialMenuItem>::_Tidy((__int64)v13);
  return 0LL;
}
