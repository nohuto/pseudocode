/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014AB74
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014BE4C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18014C6E0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z @ 0x18004AFA4 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_3480cd318d44c22fc68e2dcb317f3c35___ @ 0x180147AE0 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared__ea_180147AE0.c)
 */

_QWORD *__fastcall HostedApplicationExperienceManager::GetContextForView(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // r8
  struct IUnknown *v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  int v10; // ebx
  _QWORD *v11; // rdx
  int v12; // r9d
  _QWORD v14[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = a2;
  v2 = a1 + 216;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    a1 + 216,
    &v16);
  v5 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v4,
         &v18);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_3480cd318d44c22fc68e2dcb317f3c35___(
    &v17,
    (_QWORD *)*v5,
    v6,
    v7);
  v8 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         v2,
         &v16);
  if ( v17 == (_QWORD *)*v8 )
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v15);
    v10 = 1;
  }
  else
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v14);
    std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
      v14,
      v11);
    v10 = 0;
    v9 = v14;
  }
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    a2,
    v9);
  if ( v12 )
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v14);
  if ( v10 )
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v15);
  return a2;
}
