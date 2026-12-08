/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        int a4,
        unsigned int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  MenuSection **v11; // rbx
  __int64 v12; // rax
  std::_Ref_count_base *v13; // r14
  __int64 v14; // rbx
  int ItemIndexFromId; // eax
  int v16; // r12d
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rsi
  RTL_SRWLOCK *AppId; // rax
  int v21; // eax
  unsigned int v22; // esi
  bool v24; // [rsp+48h] [rbp-41h] BYREF
  __int64 v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v26[3]; // [rsp+58h] [rbp-31h] BYREF
  RTL_SRWLOCK *v27; // [rsp+70h] [rbp-19h] BYREF
  MenuSection *v28; // [rsp+78h] [rbp-11h]
  std::_Ref_count_base *v29; // [rsp+80h] [rbp-9h]
  RTL_SRWLOCK v30; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]
  HWND v32; // [rsp+F0h] [rbp+67h] BYREF

  v32 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    536,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v27, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (RTL_SRWLOCK *)this + 1,
    (__int64)&v25,
    &v32);
  v8 = v25;
  if ( v25 == *((_QWORD *)this + 1) )
  {
    goto LABEL_18;
  }
  if ( *(HWND *)(v25 + 32) != a3 )
  {
    if ( !(unsigned int)IsShellFrameWindow((__int64)a3)
      || (v9 = *(_QWORD *)(v8 + 32), GetModernAppWindow((__int64)a3) != v9) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        569,
        "Foreground window 0x%08x does not match passed in window",
        (_DWORD)a3);
LABEL_18:
      v22 = 0;
      goto LABEL_19;
    }
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v26, (char **)(v8 + 40));
  v24 = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, &v25, (__int64)v26, a4, &v24);
  if ( !v24 )
  {
LABEL_17:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v26);
    goto LABEL_18;
  }
  v11 = (MenuSection **)v25;
  v12 = *(_QWORD *)(v25 + 8);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  }
  v28 = *v11;
  v13 = v11[1];
  v29 = v13;
  v14 = ((char *)v11 - (char *)v26[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v28, &a5, &v24);
  v16 = ItemIndexFromId;
  if ( !v24 )
  {
LABEL_15:
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    goto LABEL_17;
  }
  v17 = *(unsigned int *)(v8 + 72);
  *(_QWORD *)(v8 + 76) = *(_QWORD *)(v8 + 64);
  *(_DWORD *)(v8 + 84) = v17;
  v18 = a5;
  *(_DWORD *)(v8 + 64) = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(v17, v26, v14, ItemIndexFromId);
  *(_DWORD *)(v8 + 68) = a4;
  *(_DWORD *)(v8 + 72) = v18;
  v19 = v26[0][2 * (unsigned int)v14];
  AppId = AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, &v30);
  v21 = MenuSection::Invoke(v19, a5, (volatile signed __int32 *)AppId);
  v22 = v21;
  if ( v21 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      563,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *(_DWORD *)(v8 + 64),
      v14,
      v16);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    562LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v21);
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v26);
LABEL_19:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  return v22;
}
