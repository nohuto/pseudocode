/*
 * XREFs of ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 * Callers:
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Uninitialize@MenuSection@@QEAAJUEventRegistrationToken@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::RemoveMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        struct EventRegistrationToken a4)
{
  int v6; // ebx
  struct InputDialCustomizedAppToolsInfo *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  std::_Ref_count_base *v12; // rsi
  AppCustomizedMenuMap *v13; // rcx
  int active; // eax
  unsigned int v15; // ebx
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v19[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v21; // [rsp+90h] [rbp+30h] BYREF
  HWND v22; // [rsp+98h] [rbp+38h] BYREF

  v22 = a2;
  v6 = (int)a2;
  wil::AcquireSRWLockExclusive(&v18, (RTL_SRWLOCK *)this);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    432,
    "RemoveMenuSection: %d for 0x%08x",
    a3,
    v6);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (RTL_SRWLOCK *)this + 1,
    (__int64)&v21,
    &v22);
  if ( v21 == *((_QWORD *)this + 1) )
  {
    goto LABEL_12;
  }
  v8 = (struct InputDialCustomizedAppToolsInfo *)(v21 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v19, (char **)(v21 + 40));
  LOBYTE(v21) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v9, &v17, (__int64)v19, a3, (bool *)&v21);
  if ( !(_BYTE)v21 )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v19);
LABEL_12:
    v15 = 0;
    goto LABEL_13;
  }
  v10 = v17;
  v11 = *(_QWORD *)(v17 + 8);
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  }
  v12 = *(std::_Ref_count_base **)(v10 + 8);
  MenuSection::Uninitialize(*(MenuSection **)v10, a4);
  std::vector<std::shared_ptr<MenuSection>>::erase((__int64)v19, &v21, v10);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v13, v8);
  v15 = active;
  if ( active >= 0 )
  {
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    446LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v19);
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
  return v15;
}
