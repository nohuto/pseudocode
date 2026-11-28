/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802481F4
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245F50 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ @ 0x180100BBC (-_Tidy@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024781C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x180247BD4 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const WCHAR *a1, int a2)
{
  int v4; // edx
  int GlobalToolActions; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v12; // [rsp+68h] [rbp+10h] BYREF

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(a1, 4, &v12, v4 > 0, &v9);
  v6 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( (v10 - v9) >> 2 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x9Fu,
        "_UndoRedo: id=%ws, actions.size=%d",
        a1,
        (v10 - v9) >> 2);
      GlobalToolActions = InputGlobalToolHandler::_ExecuteCustomAction(&v9);
      v6 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v7 = 160LL;
        goto LABEL_6;
      }
    }
    else
    {
      GlobalToolActions = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x11u, (a2 <= 0) + 89);
      v6 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        v7 = 164LL;
        goto LABEL_6;
      }
    }
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 155LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)GlobalToolActions);
LABEL_10:
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(&v9);
  return v6;
}
