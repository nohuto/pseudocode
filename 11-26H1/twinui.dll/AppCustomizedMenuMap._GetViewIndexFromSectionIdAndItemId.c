/*
 * XREFs of ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z
 * Callers:
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z
 * Callees:
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z
 *     ??$distance@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@std@@YA_JV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0@Z
 *     ??$distance@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@0@0@Z
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_962c55e36c35a131e360f3ca9deb7d7a___
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection_________lambda_b2bd612c1a941fe0fa689215c024006a___
 */

bool __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
        __int64 a1,
        __int64 **a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  __int64 *v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _DWORD **v10; // r8
  _QWORD *v11; // rax
  bool v12; // bl
  _QWORD *v13; // r10
  __int64 v14; // rsi
  __int64 *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _DWORD *v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 *v24; // rax
  __int64 v25; // r10
  unsigned int v26; // eax
  int v27; // r9d
  int v28; // r11d
  __int64 *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v33; // [rsp+30h] [rbp-20h] BYREF
  __int64 v34; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v35[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v36; // [rsp+80h] [rbp+30h] BYREF
  int v37; // [rsp+90h] [rbp+40h] BYREF
  int v38; // [rsp+98h] [rbp+48h] BYREF

  v38 = a4;
  v36 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1463,
    "_GetViewIndexFromSectionIdAndItemId : sectionId = %d, itemId = %d",
    a3,
    a4);
  v37 = a3;
  v7 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)a2,
         &v33);
  v9 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v8,
         &v34,
         *v7);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection_________lambda_b2bd612c1a941fe0fa689215c024006a___(
    &v36,
    (_DWORD **)*v9,
    v10,
    &v37);
  v11 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          (__int64)a2,
          &v34);
  if ( v36 == *v11 )
  {
    return 0;
  }
  v12 = 1;
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v35);
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
    v35,
    v13);
  v14 = v35[0] + 8LL;
  if ( 1022611261 * (unsigned int)((__int64)(*(_QWORD *)(v35[0] + 16LL) - *(_QWORD *)(v35[0] + 8LL)) >> 3) )
  {
    v15 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            v35[0] + 8LL,
            &v34);
    v17 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v16,
            &v33,
            *v15);
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_962c55e36c35a131e360f3ca9deb7d7a___(
      &v36,
      (_DWORD *)*v17,
      v18,
      &v38);
    v19 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            v14,
            &v34);
    v12 = v36 != *v19;
    v21 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
            v20,
            &v36,
            v36);
    std::distance<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(*v21, v22);
    if ( v12 )
    {
      v24 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              a2,
              &v36,
              v23);
      v26 = std::distance<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<MenuSection>>>>>(
              *v24,
              v25);
      if ( v26 )
      {
        v29 = *a2;
        v30 = v26;
        do
        {
          v31 = *v29;
          v29 += 2;
          v28 += 1022611261 * ((__int64)(*(_QWORD *)(v31 + 16) - *(_QWORD *)(v31 + 8)) >> 3);
          --v30;
        }
        while ( v30 );
      }
      *a5 = v28 + v27;
    }
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v35);
  return v12;
}
