/*
 * XREFs of ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z
 * Callers:
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall InputGlobalToolHandler::_SendKeyboardKeyCombo(WORD a1, __int16 a2)
{
  const char *v4; // r9
  tagINPUT pInputs; // [rsp+20h] [rbp-59h] BYREF
  int v7; // [rsp+48h] [rbp-31h]
  __int16 v8; // [rsp+50h] [rbp-29h]
  int v9; // [rsp+54h] [rbp-25h]
  int v10; // [rsp+70h] [rbp-9h]
  __int16 v11; // [rsp+78h] [rbp-1h]
  int v12; // [rsp+7Ch] [rbp+3h]
  int v13; // [rsp+98h] [rbp+1Fh]
  WORD v14; // [rsp+A0h] [rbp+27h]
  int v15; // [rsp+A4h] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  memset_0(&pInputs, 0, 0xA0uLL);
  pInputs.ki.wVk = a1;
  pInputs.type = 1;
  v7 = 1;
  v10 = 1;
  v13 = 1;
  pInputs.mi.dy = 0;
  v8 = a2;
  v9 = 0;
  v11 = a2;
  v12 = 2;
  v14 = a1;
  v15 = 2;
  if ( SendInput(4u, &pInputs, 40) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8C,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             v4);
  }
}
