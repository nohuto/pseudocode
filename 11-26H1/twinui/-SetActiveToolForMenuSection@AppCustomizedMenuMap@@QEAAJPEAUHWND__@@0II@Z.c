/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x1800CE284
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180233EE4 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x1800A3E94 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800B3228 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CDC64 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1800EFE90 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x1800F1508 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180241614 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180241A70 (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        int a4,
        unsigned int a5)
{
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  int v10; // ecx
  MenuSection **v11; // rbx
  __int64 v12; // rax
  std::_Ref_count_base *v13; // r14
  __int64 v14; // rbx
  int ItemIndexFromId; // eax
  int v16; // r12d
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rsi
  __int64 AppId; // rax
  int v21; // eax
  unsigned int v22; // esi
  bool v24[8]; // [rsp+48h] [rbp-41h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v26[3]; // [rsp+58h] [rbp-31h] BYREF
  RTL_SRWLOCK *v27; // [rsp+70h] [rbp-19h] BYREF
  MenuSection *v28; // [rsp+78h] [rbp-11h]
  std::_Ref_count_base *v29; // [rsp+80h] [rbp-9h]
  _BYTE v30[32]; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x218u,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v27, this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find((__int64 *)this + 1);
  v8 = v25;
  if ( v25 == *((_QWORD **)this + 1) )
    goto LABEL_18;
  if ( (HWND)v25[4] != a3 )
  {
    if ( !(unsigned int)IsShellFrameWindow(a3) || (v9 = v25[4], GetModernAppWindow(a3) != v9) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x239u,
        "Foreground window 0x%08x does not match passed in window",
        (_DWORD)a3);
LABEL_18:
      v22 = 0;
      goto LABEL_19;
    }
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v26, v25 + 5);
  v24[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, (unsigned int)&v25, (unsigned int)v26, a4, (__int64)v24);
  if ( !v24[0] )
  {
LABEL_17:
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v26);
    goto LABEL_18;
  }
  v11 = (MenuSection **)v25;
  v12 = v25[1];
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v28 = *v11;
  v13 = v11[1];
  v29 = v13;
  v14 = ((char *)v11 - (char *)v26[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v28, &a5, v24);
  v16 = ItemIndexFromId;
  if ( !v24[0] )
  {
LABEL_15:
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    goto LABEL_17;
  }
  v17 = *((unsigned int *)v8 + 18);
  *(_QWORD *)((char *)v8 + 76) = v8[8];
  *((_DWORD *)v8 + 21) = v17;
  v18 = a5;
  *((_DWORD *)v8 + 16) = AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(v17, v26, v14, ItemIndexFromId);
  *((_DWORD *)v8 + 17) = a4;
  *((_DWORD *)v8 + 18) = v18;
  v19 = v26[0][2 * (unsigned int)v14];
  AppId = AppCustomizedMenuMap::GetAppId(this, v30);
  v21 = MenuSection::Invoke(v19, a5, AppId);
  v22 = v21;
  if ( v21 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x233u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v8 + 16),
      v14,
      v16);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x232,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v21);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v26);
LABEL_19:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  return v22;
}
