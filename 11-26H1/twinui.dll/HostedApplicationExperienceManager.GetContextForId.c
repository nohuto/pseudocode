/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z
 * Callers:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_d2fe8b30910e40e77afc18c5b34391b6___
 */

_QWORD *__fastcall HostedApplicationExperienceManager::GetContextForId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 *v4; // rax
  _QWORD *v5; // rcx
  int ***v6; // rax
  int **v7; // r8
  int v8; // r9d
  int ***v9; // rax
  _QWORD *v10; // rax
  int v11; // ebx
  _QWORD *v12; // rdx
  int v13; // r9d
  _QWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF
  int **v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v2 = a1 + 216;
  v4 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         a1 + 216,
         &v18);
  v6 = (int ***)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                  v5,
                  &v19,
                  *v4);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_d2fe8b30910e40e77afc18c5b34391b6___(
    &v17,
    *v6,
    v7,
    v8);
  v9 = (int ***)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                  v2,
                  &v18);
  if ( v17 == *v9 )
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v16);
    v11 = 1;
  }
  else
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v15);
    std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
      v15,
      v12);
    v11 = 0;
    v10 = v15;
  }
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a2,
    v10);
  if ( v13 )
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v15);
  }
  if ( v11 )
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v16);
  }
  return a2;
}
