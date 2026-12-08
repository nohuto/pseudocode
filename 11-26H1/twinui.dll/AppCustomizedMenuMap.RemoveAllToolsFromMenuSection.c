/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  HWND v19; // [rsp+78h] [rbp+28h] BYREF
  __int64 *v20; // [rsp+88h] [rbp+38h] BYREF

  v19 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    510,
    "RemoveAllToolsFromMenuSection: %d for 0x%08x",
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v15, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (RTL_SRWLOCK *)this + 1,
    (__int64)&v18,
    &v19);
  if ( v18 == *((_QWORD *)this + 1) )
  {
    goto LABEL_12;
  }
  v5 = (struct InputDialCustomizedAppToolsInfo *)(v18 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v16, (char **)(v18 + 40));
  LOBYTE(v18) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v6, &v20, (__int64)v16, a3, (bool *)&v18);
  if ( !(_BYTE)v18 )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v16);
LABEL_12:
    v13 = 0;
    goto LABEL_13;
  }
  v7 = v20;
  v8 = v20[1];
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  v9 = *v7;
  v10 = (std::_Ref_count_base *)v7[1];
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    126,
    "Clear All Tools");
  std::vector<InputDialMenuItem>::clear((InputDialMenuItem **)(v9 + 8));
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v11, v5);
  v13 = active;
  if ( active >= 0 )
  {
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    525LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v16);
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  return v13;
}
