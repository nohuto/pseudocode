/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800B9954
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800B98C8 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802336D0 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x18023595C (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180235A5C (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180236590 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x18024153C (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802430A8 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800255C0 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18008339C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18009AEA4 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800B02E0 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B0330 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800B3228 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1800C2374 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800CE508 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1800CED00 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x1800FFA30 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023D094 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@$0A@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18023E368 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F1B4 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180241614 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180243460 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180243C08 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180244228 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180244268 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1802449C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180244B90 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  __int64 AppId; // rax
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // r14d
  _DWORD *i; // rax
  unsigned int v14; // edx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ecx
  __int64 *v18; // r14
  int Tools; // r14d
  __int64 v20; // rdx
  unsigned int *v21; // r12
  unsigned int *v22; // r14
  const char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  AppCustomizedMenuMap *v26; // rcx
  __int64 *v27; // r15
  const char *v28; // r9
  __int64 v29; // rax
  _QWORD *Ptr; // rdx
  __int64 v31; // rcx
  std::_Ref_count_base *v32; // rcx
  int v33; // ecx
  char v34; // r14
  char v35; // r13
  int v36; // eax
  unsigned int *v37; // rbx
  unsigned int *v38; // r14
  const char *v39; // r9
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  RTL_SRWLOCK *v44; // rbx
  int v45; // ecx
  __int64 *v46; // r14
  AppCustomizedMenuMap *v47; // rcx
  int active; // eax
  __int64 *v49; // r12
  const char *v50; // r9
  __int64 v51; // rax
  _QWORD *v52; // rdx
  __int64 v53; // rcx
  std::_Ref_count_base *v54; // rcx
  int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rbx
  unsigned int v58; // r14d
  _DWORD *j; // rax
  unsigned int v60; // edx
  unsigned __int64 v61; // rcx
  __int64 v62; // rax
  __int64 result; // rax
  unsigned int v64; // [rsp+30h] [rbp-198h] BYREF
  unsigned int v65; // [rsp+34h] [rbp-194h] BYREF
  bool v66; // [rsp+38h] [rbp-190h]
  RTL_SRWLOCK *v67[2]; // [rsp+40h] [rbp-188h] BYREF
  RTL_SRWLOCK *v68[2]; // [rsp+50h] [rbp-178h] BYREF
  __int128 v69; // [rsp+60h] [rbp-168h] BYREF
  __int64 v70; // [rsp+70h] [rbp-158h]
  __int128 v71; // [rsp+78h] [rbp-150h] BYREF
  __int64 v72; // [rsp+88h] [rbp-140h]
  __int128 v73; // [rsp+90h] [rbp-138h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-128h]
  __int64 *v75; // [rsp+A8h] [rbp-120h] BYREF
  __int64 *v76; // [rsp+B0h] [rbp-118h]
  __int128 v77; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v78; // [rsp+D0h] [rbp-F8h]
  __int128 v79; // [rsp+D8h] [rbp-F0h] BYREF
  __int64 v80; // [rsp+E8h] [rbp-E0h]
  __int64 *v81; // [rsp+F0h] [rbp-D8h] BYREF
  __int64 *v82; // [rsp+F8h] [rbp-D0h]
  __int128 v83; // [rsp+108h] [rbp-C0h] BYREF
  __int64 v84; // [rsp+118h] [rbp-B0h]
  __int128 v85; // [rsp+120h] [rbp-A8h]
  __int128 v86; // [rsp+130h] [rbp-98h] BYREF
  __int64 v87; // [rsp+140h] [rbp-88h]
  __int128 v88; // [rsp+148h] [rbp-80h] BYREF
  __int64 v89; // [rsp+158h] [rbp-70h]
  _QWORD v90[4]; // [rsp+168h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x323u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v85 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  *(_WORD *)((char *)&v85 + 5) = 0;
  BYTE7(v85) = 0;
  if ( a3 != (struct InputDialAppToolsInfo *)&v83 )
  {
    std::vector<InputDialMenuItem>::_Tidy(a3);
    *(_OWORD *)a3 = v83;
    *((_QWORD *)a3 + 2) = 0LL;
    v83 = 0LL;
    v84 = 0LL;
  }
  *((_DWORD *)a3 + 6) = v85;
  *((_BYTE *)a3 + 28) = BYTE4(v85);
  *((_QWORD *)a3 + 4) = *((_QWORD *)&v85 + 1);
  std::vector<InputDialMenuItem>::_Tidy(&v83);
  *((_BYTE *)a3 + 28) = 1;
  v65 = -1;
  v73 = 0LL;
  v74 = 0LL;
  AppId = AppCustomizedMenuMap::GetAppId(this, v90);
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(this, AppId, &v65, &v73);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32B,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_123;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x32Cu,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    1022611261 * ((__int64)(*((_QWORD *)&v73 + 1) - v73) >> 3));
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v67, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, v68, a2);
    v9 = v68[0];
    if ( v68[0] == *((RTL_SRWLOCK **)this + 1) )
    {
      std::vector<InputDialMenuItem>::operator=(a3, &v73);
      *((_DWORD *)a3 + 6) = 0;
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v68, (AppCustomizedMenuMap *)((char *)this + 272));
      v10 = AppCustomizedMenuMap::GetAppId(this, v90);
      v11 = std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Find<std::wstring>(
              (char *)this + 280,
              v10);
      std::wstring::_Tidy_deallocate(v90);
      if ( v11 == *((_QWORD *)this + 35) )
      {
        v12 = v65;
      }
      else
      {
        v12 = *(_DWORD *)(v11 + 64);
        for ( i = (_DWORD *)v73; i != *((_DWORD **)&v73 + 1) && v12 != *i; i += 42 )
          ;
        if ( i == *((_DWORD **)&v73 + 1) )
        {
          v12 = v65;
          std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase_unchecked(
            (char *)this + 280,
            v11);
        }
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v68);
      v14 = 0;
      v15 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v73 + 1) - v73) >> 3);
      if ( v15 )
      {
        v16 = 0LL;
        while ( v12 != *(_DWORD *)(168 * v16 + v73) )
        {
          v16 = ++v14;
          if ( v14 >= v15 )
            goto LABEL_58;
        }
        *((_DWORD *)a3 + 6) = v14;
      }
LABEL_58:
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v67);
LABEL_120:
      if ( *((unsigned int *)a3 + 6) >= 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3) )
        *((_DWORD *)a3 + 6) = 0;
      v8 = 0;
      goto LABEL_123;
    }
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v75, &v68[0][5].Ptr);
    v18 = v75;
    if ( ((char *)v76 - (char *)v75) >> 4 )
    {
      v71 = 0LL;
      v72 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      Tools = MenuSection::GetTools(*v75, (__int64)&v79);
      if ( Tools < 0 )
      {
        v20 = 1007LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)Tools);
        std::vector<InputDialMenuItem>::_Tidy(&v79);
        if ( (_QWORD)v71 )
        {
          std::_Deallocate<16>(v71, (v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL);
          v71 = 0LL;
          v72 = 0LL;
        }
        std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v75);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v67);
        goto LABEL_87;
      }
      v21 = (unsigned int *)*((_QWORD *)&v79 + 1);
      v22 = (unsigned int *)v79;
      while ( v22 != v21 )
      {
        try
        {
          v64 = *v22;
          std::vector<unsigned long>::push_back((__int64)&v71, &v64);
          v22 += 42;
        }
        catch ( ... )
        {
          v64 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x3F7,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                  v23);
          std::vector<InputDialMenuItem>::_Tidy(&v79);
          if ( (_QWORD)v71 )
          {
            std::_Deallocate<16>(v71, (v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL);
            v71 = 0LL;
            v72 = 0LL;
          }
LABEL_32:
          std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v75);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v67);
          goto LABEL_73;
        }
      }
      std::vector<InputDialMenuItem>::clear(&v79);
      Tools = AppCustomizedMenuMap::_AddPerAppCustomTools(v24, &v73, &v79);
      if ( Tools < 0 )
      {
        v20 = 1020LL;
        goto LABEL_24;
      }
      Tools = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools((__int64)this, (__int64)&v71);
      if ( Tools < 0 )
      {
        v20 = 1021LL;
        goto LABEL_24;
      }
      Tools = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v25, &v71, &v79);
      if ( Tools < 0 )
      {
        v20 = 1023LL;
        goto LABEL_24;
      }
      MenuSection::SetTools(*v75, &v79);
      Tools = AppCustomizedMenuMap::_ResetActiveToolIndex(v26, (struct InputDialCustomizedAppToolsInfo *)&v9[5]);
      if ( Tools < 0 )
      {
        v20 = 1031LL;
        goto LABEL_24;
      }
      std::vector<InputDialMenuItem>::_Tidy(&v79);
      v17 = v71;
      if ( (_QWORD)v71 )
        std::_Deallocate<16>(v71, (v72 - v71) & 0xFFFFFFFFFFFFFFFCuLL);
      v18 = v75;
    }
    v27 = v76;
    while ( v18 != v27 )
    {
      v88 = 0LL;
      v89 = 0LL;
      MenuSection::GetTools(*v18, (__int64)&v88);
      try
      {
        std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,0>(
          (_DWORD)a3,
          (unsigned int)v68,
          *((_QWORD *)a3 + 1),
          v88,
          *((__int64 *)&v88 + 1));
        std::vector<InputDialMenuItem>::_Tidy(&v88);
        v18 += 2;
      }
      catch ( ... )
      {
        v64 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x412,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v28);
        std::vector<InputDialMenuItem>::_Tidy(&v88);
        goto LABEL_32;
      }
    }
    if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x417u,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=(a3, &v73);
      if ( ((char *)v76 - (char *)v75) >> 4 )
        MenuSection::SetTools(*v75, &v73);
      v9[8].Ptr = 0LL;
      LODWORD(v9[9].Ptr) = 0;
      v68[0] = 0LL;
      *(PVOID *)((char *)&v9[9].Ptr + 4) = 0LL;
      HIDWORD(v9[10].Ptr) = 0;
    }
    else
    {
      v65 = 0;
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v17,
                              (unsigned int)&v75,
                              v9[8].Ptr,
                              (unsigned int)&v65,
                              (__int64)&v64)
        && v65 )
      {
        v29 = 2LL * v65;
        Ptr = v9[5].Ptr;
        v31 = Ptr[2 * v65 + 1];
        if ( v31 )
          _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
        v32 = (std::_Ref_count_base *)Ptr[v29 + 1];
        *((_QWORD *)a3 + 4) = *(_QWORD *)(Ptr[v29] + 56LL);
        *((_BYTE *)a3 + 28) = 0;
        if ( v32 )
          std::_Ref_count_base::_Decref(v32);
      }
    }
    v33 = (int)v9[8].Ptr;
    *((_DWORD *)a3 + 6) = v33;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x42Fu,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
      v33);
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v75);
    goto LABEL_58;
  }
  v34 = 0;
  v35 = 0;
  v69 = 0LL;
  v70 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)v68, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, v67, a2);
  if ( v67[0] != *((RTL_SRWLOCK **)this + 1) )
  {
    v34 = 1;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v90, &v67[0][5].Ptr);
    if ( (__int64)(v90[1] - v90[0]) >> 4 )
    {
      v35 = 1;
      v36 = MenuSection::GetTools(*(_QWORD *)v90[0], (__int64)&v77);
      v8 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x345,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v36);
        std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v90);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v68);
        goto LABEL_63;
      }
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v90);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v68);
  if ( !v34 )
    goto LABEL_104;
  if ( v35 )
  {
    v38 = (unsigned int *)*((_QWORD *)&v77 + 1);
    v37 = (unsigned int *)v77;
    while ( v37 != v38 )
    {
      try
      {
        v64 = *v37;
        std::vector<unsigned long>::push_back((__int64)&v69, &v64);
        v37 += 42;
      }
      catch ( ... )
      {
        v64 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x35D,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                v39);
        goto LABEL_71;
      }
    }
    std::vector<InputDialMenuItem>::clear(&v77);
    v41 = AppCustomizedMenuMap::_AddPerAppCustomTools(v40, &v73, &v77);
    v8 = v41;
    if ( v41 < 0 )
    {
      v42 = 866LL;
LABEL_76:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v41);
LABEL_63:
      std::vector<InputDialMenuItem>::_Tidy(&v77);
      if ( (_QWORD)v69 )
      {
        std::_Deallocate<16>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
        v69 = 0LL;
        v70 = 0LL;
      }
      goto LABEL_123;
    }
    v41 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools((__int64)this, (__int64)&v69);
    v8 = v41;
    if ( v41 < 0 )
    {
      v42 = 867LL;
      goto LABEL_76;
    }
    v41 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v43, &v69, &v77);
    v8 = v41;
    if ( v41 < 0 )
    {
      v42 = 869LL;
      goto LABEL_76;
    }
  }
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v68, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, v67, a2);
  v44 = v67[0];
  v66 = v67[0] != *((RTL_SRWLOCK **)this + 1);
  if ( !v66 )
  {
LABEL_103:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v68);
    if ( v66 )
    {
LABEL_118:
      std::vector<InputDialMenuItem>::_Tidy(&v77);
      if ( (_QWORD)v69 )
        std::_Deallocate<16>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
      goto LABEL_120;
    }
LABEL_104:
    std::vector<InputDialMenuItem>::operator=(a3, &v73);
    *((_DWORD *)a3 + 6) = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v68, (AppCustomizedMenuMap *)((char *)this + 272));
    v56 = AppCustomizedMenuMap::GetAppId(this, &v88);
    v57 = std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Find<std::wstring>(
            (char *)this + 280,
            v56);
    std::wstring::_Tidy_deallocate(&v88);
    if ( v57 == *((_QWORD *)this + 35) )
    {
      v58 = v65;
    }
    else
    {
      v58 = *(_DWORD *)(v57 + 64);
      for ( j = (_DWORD *)v73; j != *((_DWORD **)&v73 + 1) && v58 != *j; j += 42 )
        ;
      if ( j == *((_DWORD **)&v73 + 1) )
      {
        v58 = v65;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase_unchecked(
          (char *)this + 280,
          v57);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v68);
    v60 = 0;
    v61 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v73 + 1) - v73) >> 3);
    if ( v61 )
    {
      v62 = 0LL;
      while ( v58 != *(_DWORD *)(168 * v62 + v73) )
      {
        v62 = ++v60;
        if ( v60 >= v61 )
          goto LABEL_118;
      }
      *((_DWORD *)a3 + 6) = v60;
    }
    goto LABEL_118;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v81, &v67[0][5].Ptr);
  v46 = v81;
  if ( v35 && ((char *)v82 - (char *)v81) >> 4 )
  {
    MenuSection::SetTools(*v81, &v77);
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v47, (struct InputDialCustomizedAppToolsInfo *)&v44[5]);
    Tools = active;
    if ( active < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37A,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)active);
      std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v81);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v68);
      std::vector<InputDialMenuItem>::_Tidy(&v77);
      if ( (_QWORD)v69 )
      {
        std::_Deallocate<16>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
        v69 = 0LL;
        v70 = 0LL;
      }
LABEL_87:
      v8 = Tools;
      goto LABEL_123;
    }
    v46 = v81;
  }
  v49 = v82;
  while ( 1 )
  {
    if ( v46 == v49 )
    {
      if ( *((_QWORD *)a3 + 1) == *(_QWORD *)a3 )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x38Bu,
          "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
        std::vector<InputDialMenuItem>::operator=(a3, &v73);
        if ( ((char *)v82 - (char *)v81) >> 4 )
          MenuSection::SetTools(*v81, &v73);
        v44[8].Ptr = 0LL;
        LODWORD(v44[9].Ptr) = 0;
        v67[0] = 0LL;
        *(PVOID *)((char *)&v44[9].Ptr + 4) = 0LL;
        HIDWORD(v44[10].Ptr) = 0;
      }
      else
      {
        v64 = 0;
        if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                v45,
                                (unsigned int)&v81,
                                v44[8].Ptr,
                                (unsigned int)&v64,
                                (__int64)v67)
          && v64 )
        {
          v51 = 2LL * v64;
          v52 = v44[5].Ptr;
          v53 = v52[2 * v64 + 1];
          if ( v53 )
            _InterlockedIncrement((volatile signed __int32 *)(v53 + 8));
          v54 = (std::_Ref_count_base *)v52[v51 + 1];
          *((_QWORD *)a3 + 4) = *(_QWORD *)(v52[v51] + 56LL);
          *((_BYTE *)a3 + 28) = 0;
          if ( v54 )
            std::_Ref_count_base::_Decref(v54);
        }
      }
      v55 = (int)v44[8].Ptr;
      *((_DWORD *)a3 + 6) = v55;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x3A3u,
        "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
        1022611261 * ((__int64)(*((_QWORD *)a3 + 1) - *(_QWORD *)a3) >> 3),
        v55);
      std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v81);
      goto LABEL_103;
    }
    v86 = 0LL;
    v87 = 0LL;
    MenuSection::GetTools(*v46, (__int64)&v86);
    try
    {
      std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,0>(
        (_DWORD)a3,
        (unsigned int)v67,
        *((_QWORD *)a3 + 1),
        v86,
        *((__int64 *)&v86 + 1));
      std::vector<InputDialMenuItem>::_Tidy(&v86);
      v46 += 2;
    }
    catch ( ... )
    {
      v64 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x386,
              (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              v50);
      std::vector<InputDialMenuItem>::_Tidy(&v86);
      std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(&v81);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v68);
LABEL_71:
      std::vector<InputDialMenuItem>::_Tidy(&v77);
      if ( (_QWORD)v69 )
      {
        std::_Deallocate<16>(v69, (v70 - v69) & 0xFFFFFFFFFFFFFFFCuLL);
        v69 = 0LL;
        v70 = 0LL;
      }
LABEL_73:
      v8 = v64;
LABEL_123:
      std::vector<InputDialMenuItem>::_Tidy(&v73);
      result = v8;
    }
  }
}
