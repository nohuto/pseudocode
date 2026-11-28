/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242564
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x1802337D8 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18009AEA4 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800B3228 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CDC64 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1800EFE90 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180244B90 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(AppCustomizedMenuMap *this, HWND a2, int a3)
{
  struct InputDialCustomizedAppToolsInfo *v5; // rsi
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  std::_Ref_count_base *v10; // rdi
  AppCustomizedMenuMap *v11; // rcx
  int active; // eax
  unsigned int v13; // ebx
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  HWND v19; // [rsp+78h] [rbp+28h]
  __int64 *v20; // [rsp+88h] [rbp+38h] BYREF

  v19 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1FEu,
    "RemoveAllToolsFromMenuSection: %d for 0x%08x",
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v15, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find((__int64 *)this + 1);
  if ( v18 == *((_QWORD *)this + 1) )
    goto LABEL_12;
  v5 = (struct InputDialCustomizedAppToolsInfo *)(v18 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v16, (_QWORD *)(v18 + 40));
  LOBYTE(v18) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v6, &v20, (__int64)v16, a3, (bool *)&v18);
  if ( !(_BYTE)v18 )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v16);
LABEL_12:
    v13 = 0;
    goto LABEL_13;
  }
  v7 = v20;
  v8 = v20[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = *v7;
  v10 = (std::_Ref_count_base *)v7[1];
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x7Eu,
    "Clear All Tools");
  std::vector<InputDialMenuItem>::clear(v9 + 8);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v11, v5);
  v13 = active;
  if ( active >= 0 )
  {
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20D,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v16);
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  return v13;
}
