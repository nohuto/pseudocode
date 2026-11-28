/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180236208
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802363A4 (-_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237018 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802336D0 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180233FA8 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802377A0 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242F90 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180246760 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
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
  InputDialMenuItem *v13[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = InputDialMenuStateModel::_SetupToolPreview(this);
  if ( v2 < 0 )
  {
    v3 = 883LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = InputDialMenuStateModel::SetActiveToHighlightedTool(this);
  if ( v2 < 0 )
  {
    v3 = 889LL;
    goto LABEL_3;
  }
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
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
      (void *)v8,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v7);
    std::vector<InputDialMenuItem>::_Tidy(v13);
    return (unsigned int)v2;
  }
  v9 = *((unsigned int *)this + 162);
  if ( (unsigned int)v9 >= 1022611261 * (unsigned int)((v13[1] - v13[0]) >> 3) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x380,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80004005LL,
      v12);
  if ( *((_BYTE *)this + 568) )
  {
    v15 = *((_DWORD *)v13[0] + 42 * v9);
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
      0x20Cu,
      "_SendCustomToolActivationToApp: viewIndex = %d",
      *((_DWORD *)this + 162));
    v11 = AppCustomizedMenuMap::SendCustomToolActivationToApp(
            (InputDialMenuStateModel *)((char *)this + 24),
            *((HWND *)this + 43),
            v9);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20D,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v11);
      v7 = (unsigned int)v2;
      v8 = 906LL;
      goto LABEL_16;
    }
  }
  std::vector<InputDialMenuItem>::_Tidy(v13);
  return 0LL;
}
