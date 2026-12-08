/*
 * XREFs of ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??$make_shared@VMenuSection@@$$V@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_CreateAndSetGlobalToolSection(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  _DWORD *Reserved1; // rsi
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  const char *v13; // r9
  __int64 *v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  HSTRING_HEADER v20; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v22; // [rsp+58h] [rbp+10h] BYREF

  v22 = a2;
  std::make_shared<MenuSection,>((__int64 *)&v20);
  if ( std::operator==<InputGlobalToolHandler>(&v20) )
  {
    v5 = -2147024882;
    v6 = 2147942414LL;
    v7 = 1349LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v6);
    goto LABEL_8;
  }
  Reserved1 = v20.Reserved.Reserved1;
  v9 = MenuSection::SetTools((__int64)v20.Reserved.Reserved1, a3);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 1350LL;
    goto LABEL_5;
  }
  *Reserved1 = 0;
  try
  {
    *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[]((__int64 *)(a1 + 24), &v22, v10, v11) = 1;
    v14 = (__int64 *)(a1 + 8);
    v12 = (_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v14, &v22);
    std::vector<std::shared_ptr<MenuSection>>::push_back(v12, &v20);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x54E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v13);
    v14 = (__int64 *)(a1 + 8);
  }
  v5 = 0;
  v15 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v14, &v22);
  *(_QWORD *)(v15 + 24) = 0LL;
  *(_DWORD *)(v15 + 32) = 0;
  v16 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v14, &v22);
  *(_QWORD *)(v16 + 36) = 0LL;
  *(_DWORD *)(v16 + 44) = 0;
LABEL_8:
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v20);
  return v5;
}
