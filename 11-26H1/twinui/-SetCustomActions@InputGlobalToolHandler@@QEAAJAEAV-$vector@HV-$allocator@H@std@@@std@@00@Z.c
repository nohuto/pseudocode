/*
 * XREFs of ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802468E4
 * Callers:
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802448E0 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18023FFB4 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetCustomActions(void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  void **v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = a1 + 4;
  try
  {
    std::vector<int>::operator=(v7, a2);
    std::vector<int>::operator=(a1 + 7, a3);
    std::vector<int>::operator=(a1 + 10, a4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E1,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v8);
  }
  return 0LL;
}
