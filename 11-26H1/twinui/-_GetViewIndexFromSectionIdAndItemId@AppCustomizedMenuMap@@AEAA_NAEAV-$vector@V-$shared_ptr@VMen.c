/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18009AFB8
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18009AEA4 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection_________lambda_b2bd612c1a941fe0fa689215c024006a___ @ 0x1800EFF08 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_MenuSecti.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_962c55e36c35a131e360f3ca9deb7d7a___ @ 0x1800F15A8 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 *     ??$distance@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@std@@YA_JV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0@Z @ 0x1800F15D0 (--$distance@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??$distance@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0@Z @ 0x18023DFD4 (--$distance@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VMenuSection@@@std.c)
 */

bool __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
        __int64 a1,
        __int64 **a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rax
  bool v11; // bl
  __int64 v12; // r10
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // r10
  unsigned int v23; // eax
  int v24; // r9d
  int v25; // r11d
  __int64 *v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v32[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v33; // [rsp+80h] [rbp+30h] BYREF
  int v34; // [rsp+90h] [rbp+40h] BYREF
  int v35; // [rsp+98h] [rbp+48h] BYREF

  v35 = a4;
  v33 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x5B7u,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    a3,
    a4);
  v34 = a3;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    (__int64)a2,
    &v30);
  v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v7,
         &v31);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection_________lambda_b2bd612c1a941fe0fa689215c024006a___(
    &v33,
    *v8,
    v9,
    &v34);
  v10 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)a2,
          &v31);
  if ( v33 == *v10 )
    return 0;
  v11 = 1;
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v32);
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
    v32,
    v12);
  v13 = v32[0] + 8LL;
  if ( 1022611261 * (unsigned int)((__int64)(*(_QWORD *)(v32[0] + 16LL) - *(_QWORD *)(v32[0] + 8LL)) >> 3) )
  {
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
      v32[0] + 8LL,
      &v31);
    v15 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v14,
            &v30);
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_962c55e36c35a131e360f3ca9deb7d7a___(
      &v33,
      *v15,
      v16,
      &v35);
    v17 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            v13,
            &v31);
    v11 = v33 != *v17;
    v19 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v18,
            &v33);
    std::distance<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(*v19, v20);
    if ( v11 )
    {
      v21 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              a2,
              &v33);
      v23 = std::distance<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>>(
              *v21,
              v22);
      if ( v23 )
      {
        v26 = *a2;
        v27 = v23;
        do
        {
          v28 = *v26;
          v26 += 2;
          v25 += 1022611261 * ((__int64)(*(_QWORD *)(v28 + 16) - *(_QWORD *)(v28 + 8)) >> 3);
          --v27;
        }
        while ( v27 );
      }
      *a5 = v25 + v24;
    }
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(v32);
  return v11;
}
