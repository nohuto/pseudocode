/*
 * XREFs of ?OverrideNavigationLevelForView@UwpWindowEventDispatcher@@UEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?RaiseViewEvent@UwpWindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@VAgileGitPtr@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall UwpWindowEventDispatcher::OverrideNavigationLevelForView(
        RTL_SRWLOCK *a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int a3)
{
  void (*v6)(void); // rbx
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rax
  __int64 *v8; // rax
  RTL_SRWLOCK *v9; // rcx
  __int64 *v10; // rax
  RTL_SRWLOCK *v11; // rcx
  const char *v12; // r9
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-38h]
  char v15; // [rsp+38h] [rbp-30h]
  _BYTE v16[8]; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0LL;
  v6 = **(void (***)(void))a2;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v19);
  try
  {
    v6();
    v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 312LL);
    if ( a3 == 2 )
    {
      if ( v7(v19, 1LL) )
      {
        v14 = &v19;
        v15 = 1;
        *(_OWORD *)v13 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v20, a1 + 56);
        v8 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 264LL))(v19, v16);
        std::shared_ptr<KBViewInfo>::operator=(v13, v8);
        if ( v17 )
        {
          std::_Ref_count_base::_Decref(v17);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
        v9 = (RTL_SRWLOCK *)*((_QWORD *)v13[0] + 3);
        v20 = v9;
        if ( v9 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 1))(v9);
        }
        UwpWindowEventDispatcher::RaiseViewEvent((__int64)&a1[-5], a2, 7, (__int64 *)&v20);
        if ( v13[1] )
        {
          std::_Ref_count_base::_Decref(v13[1]);
        }
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 312LL))(v19, 2LL);
      }
    }
    else
    {
      v7(v19, 0LL);
      *(_OWORD *)v13 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v20, a1 + 56);
      v10 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 264LL))(v19, v16);
      std::shared_ptr<KBViewInfo>::operator=(v13, v10);
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
      v11 = (RTL_SRWLOCK *)*((_QWORD *)v13[0] + 3);
      v20 = v11;
      if ( v11 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 1))(v11);
      }
      UwpWindowEventDispatcher::RaiseViewEvent((__int64)&a1[-5], a2, 7, (__int64 *)&v20);
      if ( v13[1] )
      {
        std::_Ref_count_base::_Decref(v13[1]);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x931,
      (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      v12);
  }
}
