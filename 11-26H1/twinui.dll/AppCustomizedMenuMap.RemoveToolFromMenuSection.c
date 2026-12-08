/*
 * XREFs of ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z
 * Callers:
 *     ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::RemoveToolFromMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        unsigned int a4)
{
  struct InputDialCustomizedAppToolsInfo *v6; // rdi
  __int64 v7; // rcx
  MenuSection **v8; // rcx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rbx
  AppCustomizedMenuMap *v11; // rcx
  int active; // eax
  unsigned int v13; // edi
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  RTL_SRWLOCK *v16; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v19; // [rsp+90h] [rbp+20h] BYREF
  HWND v20; // [rsp+98h] [rbp+28h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+38h] BYREF

  v21 = a4;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    484,
    "RemoveToolFromMenuSection: %d from section %d for 0x%08x",
    a4,
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v16, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (RTL_SRWLOCK *)this + 1,
    (__int64)&v19,
    &v20);
  if ( v19 == *((_QWORD *)this + 1) )
  {
    goto LABEL_12;
  }
  v6 = (struct InputDialCustomizedAppToolsInfo *)(v19 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v17, (char **)(v19 + 40));
  LOBYTE(v19) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v7, &v15, (__int64)v17, a3, (bool *)&v19);
  if ( !(_BYTE)v19 )
  {
LABEL_11:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v17);
LABEL_12:
    v13 = 0;
    goto LABEL_13;
  }
  v8 = (MenuSection **)v15;
  v9 = *(_QWORD *)(v15 + 8);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  }
  v10 = v8[1];
  MenuSection::RemoveTool(*v8, &v21);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v11, v6);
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
    499LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v17);
LABEL_13:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  return v13;
}
