/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_UndoRedo(const unsigned __int16 *a1, int a2)
{
  int v4; // edx
  int GlobalToolActions; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v12; // [rsp+68h] [rbp+10h] BYREF

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(&v9);
  GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(a1, 4, &v12, v4 > 0, &v9);
  v6 = GlobalToolActions;
  if ( GlobalToolActions >= 0 )
  {
    if ( (v10 - v9) >> 2 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        159,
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
    v7,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)GlobalToolActions);
LABEL_10:
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy((__int64)&v9);
  return v6;
}
