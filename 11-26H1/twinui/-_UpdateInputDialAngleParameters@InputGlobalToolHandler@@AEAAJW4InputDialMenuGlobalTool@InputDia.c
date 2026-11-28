/*
 * XREFs of ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802482F4
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180246760 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ @ 0x180021064 (-_Myptr@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x1800C6D18 (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_UpdateInputDialAngleParameters(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edx
  const WCHAR *v5; // rax
  int GlobalToolActions; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a1;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( !v4 )
      return 0LL;
    if ( v4 == 1 )
    {
      v12 = 0;
      v5 = (const WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(a1 + 18);
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions(v5, 2, &v12, 0, 0LL);
      v7 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x329,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)GlobalToolActions);
        return v7;
      }
      if ( !v12 )
        return 0LL;
      v2 = *a1;
    }
  }
  else
  {
    v2 = a1[1];
  }
  v9 = InputDialPlatformHelpers::SetInputDialAngleParameters(v2, HIDWORD(v2));
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x345,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  a1[17] = v2;
  return 0LL;
}
