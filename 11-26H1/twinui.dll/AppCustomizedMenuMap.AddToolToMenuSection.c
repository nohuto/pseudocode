/*
 * XREFs of ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::AddToolToMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        unsigned int a4,
        const struct InputDialMenuItem *a5)
{
  const struct InputDialMenuItem *v8; // r14
  struct InputDialCustomizedAppToolsInfo *v9; // rsi
  __int64 v10; // rcx
  MenuSection *v11; // rax
  __int64 v12; // rcx
  MenuSection *v13; // rbx
  int active; // eax
  AppCustomizedMenuMap *v15; // rcx
  unsigned int v16; // edi
  __int64 v17; // rdx
  MenuSection *v19[2]; // [rsp+40h] [rbp-30h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v23; // [rsp+A0h] [rbp+30h] BYREF
  HWND v24; // [rsp+A8h] [rbp+38h] BYREF

  v24 = a2;
  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    457,
    "AddToolToMenuSection: %d to menu section %d for 0x%08x",
    *(_DWORD *)a5,
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v20, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (RTL_SRWLOCK *)this + 1,
    (__int64)&v23,
    &v24);
  if ( v23 == *((_QWORD *)this + 1) )
  {
    goto LABEL_15;
  }
  v9 = (struct InputDialCustomizedAppToolsInfo *)(v23 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v21, (char **)(v23 + 40));
  LOBYTE(v23) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, v19, (__int64)v21, a3, (bool *)&v23);
  if ( !(_BYTE)v23 )
  {
LABEL_14:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v21);
LABEL_15:
    v16 = 0;
    goto LABEL_16;
  }
  v11 = v19[0];
  v12 = *((_QWORD *)v19[0] + 1);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  }
  v19[0] = *(MenuSection **)v11;
  v13 = (MenuSection *)*((_QWORD *)v11 + 1);
  v19[1] = v13;
  active = MenuSection::AddTool(v19[0], v8, a4);
  v16 = active;
  if ( active >= 0 )
  {
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v15, v9);
    v16 = active;
    if ( active < 0 )
    {
      v17 = 474LL;
      goto LABEL_9;
    }
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    goto LABEL_14;
  }
  v17 = 472LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v21);
LABEL_16:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
  return v16;
}
