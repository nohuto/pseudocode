/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180247D24
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180246760 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x180238D00 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        char a3)
{
  int v3; // r10d
  char v4; // r9
  unsigned int v5; // edi
  __int64 v6; // rsi
  int v10; // r10d
  const WCHAR *v11; // rax
  int *v12; // rdx
  int GlobalToolActions; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_DWORD *)a2;
  v4 = 0;
  v5 = 0;
  v17 = 0;
  v6 = 0LL;
  v10 = v3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((_QWORD *)this + 18);
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v11, *v12, &v17, 0, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v14 = 468LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)GlobalToolActions);
        return (unsigned int)GlobalToolActions;
      }
      v4 = v17;
      if ( v17 )
        v6 = *((_QWORD *)this + 15);
      else
        v5 = 2;
    }
    else
    {
      v6 = *((_QWORD *)this + 15);
    }
  }
  else
  {
    v5 = 1;
  }
  if ( *(_DWORD *)a2 == 2 && !v4 || *(_DWORD *)a2 == 1 || a3 )
  {
    GlobalToolActions = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v6, v5);
    if ( GlobalToolActions < 0 )
    {
      v14 = 497LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
