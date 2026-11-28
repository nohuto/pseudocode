/*
 * XREFs of ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1800A3488
 * Callers:
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x1800CDF00 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800A3558 (--H-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEBA.c)
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18023DFE8 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 */

__int64 __fastcall MenuSection::AddTool(MenuSection *this, const struct InputDialMenuItem *a2, unsigned int a3)
{
  _QWORD *v5; // rdi
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+68h] [rbp+20h] BYREF

  v5 = (_QWORD *)((char *)this + 8);
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 3);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x57u,
    "Add Tool: Section size = %d, Insertion index = %d",
    v6,
    a3);
  if ( a3 > (unsigned int)v6 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x68u,
      "Add Tool: Out of Range Insertion");
  }
  else
  {
    std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
      v5,
      &v11);
    v7 = (_QWORD *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>::operator+(
                     &v11,
                     &v12,
                     a3);
    try
    {
      std::vector<InputDialMenuItem>::emplace<InputDialMenuItem const &>(v5, &v11, *v7, a2);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x64,
                             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v8);
    }
  }
  return 0LL;
}
