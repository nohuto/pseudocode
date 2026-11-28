/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180243FB0
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180241178 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180243398 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x1800CDEDC (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18014F370 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@$$V@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18023E4A4 (--$make_shared@VMenuSection@@$$V@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18024020C (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180243460 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  _DWORD *v8; // rsi
  int v9; // eax
  _QWORD *v10; // rax
  const char *v11; // r9
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v18[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = a2;
  std::make_shared<MenuSection,>(v18);
  if ( std::operator==<InputGlobalToolHandler>(v18) )
  {
    v5 = -2147024882;
    v6 = 2147942414LL;
    v7 = 1349LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v6);
    goto LABEL_8;
  }
  v8 = (_DWORD *)v18[0];
  v9 = MenuSection::SetTools(v18[0], a3);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 1350LL;
    goto LABEL_5;
  }
  *v8 = 0;
  try
  {
    *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[](a1 + 24, (__int64)&v20) = 1;
    v12 = (__int64 *)(a1 + 8);
    v10 = (_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v12, &v20);
    std::vector<std::shared_ptr<MenuSection>>::push_back(v10, v18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x54E,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v11);
    v12 = (__int64 *)(a1 + 8);
  }
  v5 = 0;
  v13 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v12, &v20);
  *(_QWORD *)(v13 + 24) = 0LL;
  *(_DWORD *)(v13 + 32) = 0;
  v14 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v12, &v20);
  *(_QWORD *)(v14 + 36) = 0LL;
  *(_DWORD *)(v14 + 44) = 0;
LABEL_8:
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v18);
  return v5;
}
