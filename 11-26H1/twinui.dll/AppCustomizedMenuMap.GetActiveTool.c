/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 * Callers:
 *     ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z
 * Callees:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::GetActiveTool(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  char **v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rax
  RTL_SRWLOCK *v15; // rcx
  RTL_SRWLOCK *v16; // rbx
  unsigned int v17; // r9d
  int v19; // [rsp+40h] [rbp-19h] BYREF
  RTL_SRWLOCK *v20[3]; // [rsp+48h] [rbp-11h] BYREF
  __int128 v21; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+70h] [rbp+17h]
  __int64 v23[7]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+C0h] [rbp+67h] BYREF
  HWND v25; // [rsp+C8h] [rbp+6Fh] BYREF

  v25 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    579,
    "Get Active Tools: for 0x%08x",
    (_DWORD)a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)v20, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (RTL_SRWLOCK *)this + 1,
    (__int64)&v24,
    &v25);
  if ( v24 != *((_QWORD *)this + 1) )
  {
    v7 = (char **)(v24 + 40);
    v8 = *(_DWORD *)(v24 + 64);
    v19 = 0;
    LODWORD(v24) = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v23, v7);
    if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v9, v23, v8, &v19, &v24) )
    {
      v10 = (unsigned int)v24;
      v11 = v19;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        596,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        v8,
        v19,
        v24);
      v12 = 2LL * v11;
      v13 = v23[0];
      v14 = *(_QWORD *)(v23[0] + 8 * v12 + 8);
      if ( v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      }
      v15 = *(RTL_SRWLOCK **)(v13 + 8 * v12);
      v20[1] = v15;
      v16 = *(RTL_SRWLOCK **)(v13 + 8 * v12 + 8);
      v20[2] = v16;
      *a3 = (unsigned int)v15->Ptr;
      v21 = 0LL;
      v22 = 0LL;
      MenuSection::GetTools((__int64)v15, (__int64)&v21);
      v17 = *(_DWORD *)(168 * v10 + v21);
      *a4 = v17;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        602,
        "Translated SectionId = %d, ItemId = %d",
        *a3,
        v17);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v21);
      if ( v16 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
      }
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((__int64)v23);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v20);
  return 0LL;
}
