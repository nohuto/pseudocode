/*
 * XREFs of ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180246408
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180245C2C (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245F50 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180247D24 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802481F4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802482F4 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDia.c)
 * Callees:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x1800CED7C (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 *     ?clear@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ @ 0x180175010 (-clear@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions(
        PCNZWCH lpString1,
        int a2,
        _BYTE *a3,
        char a4,
        __int64 *a5)
{
  unsigned int v6; // ebx
  wchar_t **v7; // rdi
  unsigned int v8; // r12d
  unsigned int i; // r15d
  const WCHAR *lpString2; // rax
  __int64 cchCount2; // r9
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const WCHAR *v15; // [rsp+60h] [rbp+8h]
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  char v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  v15 = lpString1;
  v6 = 0;
  *a3 = 0;
  if ( a5 )
  {
    std::vector<Geometry::CRect>::clear(a5);
    lpString1 = v15;
  }
  v7 = 0LL;
  v8 = 0;
  if ( a2 == 2 )
  {
    v7 = &off_1804D9390;
    v8 = 8;
  }
  else if ( a2 == 4 )
  {
    v7 = &off_1804D90C0;
    v8 = 18;
  }
  for ( i = 0; i < v8; ++i )
  {
    lpString2 = (const WCHAR *)v7[5 * i];
    cchCount2 = -1LL;
    do
      ++cchCount2;
    while ( lpString2[cchCount2] );
    if ( CompareStringW(0x7Fu, 1u, lpString1, cchCount2, lpString2, cchCount2) == 2 )
    {
      *a3 = 1;
      if ( a5 )
      {
        try
        {
          if ( v17 )
          {
            while ( v6 < LODWORD(v7[5 * i + 4]) )
            {
              v16 = v7[5 * i + 3][v6];
              std::vector<int>::push_back((__int64)a5, &v16);
              ++v6;
            }
          }
          else
          {
            while ( v6 < LODWORD(v7[5 * i + 2]) )
            {
              v16 = v7[5 * i + 1][v6];
              std::vector<int>::push_back((__int64)a5, &v16);
              ++v6;
            }
          }
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x394,
                                 (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                                 v12);
        }
      }
      return 0LL;
    }
    lpString1 = v15;
  }
  return 0LL;
}
