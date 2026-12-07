/*
 * XREFs of ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 * Callers:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall MenuSection::RemoveTool(MenuSection *this, const unsigned int *a2)
{
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    113,
    "Remove Tool");
  LOBYTE(v5) = 0;
  MenuSection::_GetItemById((__int64)this, (__int64)&v6, (__int64)a2, (bool *)&v5);
  if ( (_BYTE)v5 )
  {
    std::vector<InputDialMenuItem>::erase((__int64)this + 8, &v5, v6);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      119,
      "Tool Removed");
  }
  return 0LL;
}
