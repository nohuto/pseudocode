/*
 * XREFs of ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x18004FDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ @ 0x18002B474 (-end@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005026C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x180050290 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x18005093C (-OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F2744 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ @ 0x18011A7F8 (-InternalAddRef@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ.c)
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___ @ 0x180265888 (std--find_if_std--_List_iterator_std--_List_val_std--_List_simple_types_std--pair___ea_180265888.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UILightDismissNotification@@UIApplicationFrameTitleBarPinButtonHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026B500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V-$ChainLink@VObje.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::OnPositionChanged(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2)
{
  unsigned int v4; // r13d
  __int64 v5; // rbx
  ModalExperienceDialog *v6; // rdi
  _RTL_CRITICAL_SECTION *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r14
  ModalExperienceDialog *v13; // r8
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v18; // [rsp+90h] [rbp+48h] BYREF
  __int64 v19; // [rsp+98h] [rbp+50h] BYREF
  ModalExperienceDialog *v20; // [rsp+A0h] [rbp+58h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+A8h] [rbp+60h] BYREF

  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v16);
  v4 = 0;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = this + 5;
  EnterCriticalSection(this + 5);
  v21 = this + 5;
  v8 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                   (__int64)&this[6].LockCount,
                   &v15);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
    &v18,
    *(_QWORD *)this[6].OwningThread,
    *v8,
    a2);
  v9 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                   (__int64)&this[6].LockCount,
                   &v15);
  if ( v18 == *v9 )
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x893,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x492,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v21);
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  else
  {
    v10 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v18);
    std::shared_ptr<ViewInfoAuto>::operator=(v16, v10 + 8);
    v11 = v16[0];
    v12 = *(_QWORD *)(v16[0] + 8LL);
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(v16[0] + 8LL));
      v5 = v12;
      v19 = v12;
    }
    if ( *(_QWORD *)(v11 + 56) )
    {
      v18 = *(_QWORD *)(v11 + 56);
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef(&v18);
      v18 = 0LL;
      v6 = v13;
      v20 = v13;
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v18);
    }
    if ( v7 )
      LeaveCriticalSection(v7);
    if ( v6 )
      ModalExperienceDialog::OnFramePositionChanged(v6);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,ILightDismissNotification,IApplicationFrameTitleBarPinButtonHandler,Microsoft::WRL::FtmBase>::Release(v6);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(v16);
  return v4;
}
