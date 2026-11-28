/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18014C5AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___::Run @ 0x18014D7B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ @ 0x18002373C (-end@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ @ 0x18004ADBC (-end@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManag.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z @ 0x1800F2800 (-swap@-$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_d2fe8b30910e40e77afc18c5b34391b6___ @ 0x180147A60 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--shared_ptr_HostedApp.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18014F2F0 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rsi
  _QWORD *v5; // rcx
  int ***v6; // rax
  int **v7; // r8
  int ***v8; // rax
  int **v9; // rbx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+20h] BYREF
  int **v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v14);
  wil::AcquireSRWLockExclusive(&v16, this + 26);
  v4 = this + 27;
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
    (__int64)&this[27],
    &v18);
  v6 = (int ***)std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
                  v5,
                  v13);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_________lambda_d2fe8b30910e40e77afc18c5b34391b6___(
    &v17,
    *v6,
    v7,
    a2);
  v8 = (int ***)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                  (__int64)&this[27],
                  &v18);
  v9 = v17;
  if ( v17 != *v8 )
  {
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v13);
    std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
      v13,
      v9);
    std::shared_ptr<ViewInfoAuto>::swap((__int64)v13, (__int64)v14);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v13);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      v4,
      &v17);
  }
  v10 = 0;
  if ( std::operator==<InputGlobalToolHandler>(v14) )
  {
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80070490LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  }
  else
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
    v11 = *(_QWORD *)(v14[0] + 40LL);
    if ( v11 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 344LL))(v11, 0LL);
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v14);
  return v10;
}
