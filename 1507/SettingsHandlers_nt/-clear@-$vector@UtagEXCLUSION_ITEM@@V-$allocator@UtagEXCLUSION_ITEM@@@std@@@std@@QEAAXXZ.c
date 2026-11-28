/*
 * XREFs of ?clear@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXXZ @ 0x1801E26C0
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801E1A60 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtagEXCLUSION_ITEM@@0@Z @ 0x1801E2494 (-_Destroy@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtag.c)
 */

__int64 __fastcall std::vector<tagEXCLUSION_ITEM>::clear(_QWORD **a1)
{
  __int64 result; // rax

  std::vector<tagEXCLUSION_ITEM>::_Destroy((__int64)a1, *a1, a1[1]);
  result = (__int64)*a1;
  a1[1] = *a1;
  return result;
}
