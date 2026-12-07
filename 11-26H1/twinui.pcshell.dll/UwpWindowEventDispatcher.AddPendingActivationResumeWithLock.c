/*
 * XREFs of ?AddPendingActivationResumeWithLock@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?AddPendingActivationResume@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?UwpWindowActivating@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivatingEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@YAXPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@QEAU12@AEAV?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@0@@Z
 *     ??$_Emplace_reallocate@UPendingActivationResumeData@UwpWindowEventDispatcher@@@?$vector@UPendingActivationResumeData@UwpWindowEventDispatcher@@V?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@AEAAPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@QEAU23@$$QEAU23@@Z
 *     ??$_Move_unchecked@PEAUPendingActivationResumeData@UwpWindowEventDispatcher@@PEAU12@@std@@YAPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@PEAU12@00@Z
 *     ??0?$com_ptr_t@VUwpWindowEventDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVUwpWindowEventDispatcher@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4PendingActivationResumeData@UwpWindowEventDispatcher@@QEAAAEAU01@$$QEAU01@@Z
 *     ?GetUwlm@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@5Desktop@678@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
void __fastcall UwpWindowEventDispatcher::AddPendingActivationResumeWithLock(
        __int64 a1,
        volatile int *a2,
        unsigned int a3)
{
  char v6; // r14
  __int64 v7; // rax
  char v8; // bl
  __int64 *v9; // rdi
  struct IUnknown **i; // rbx
  __int64 *j; // r14
  __int64 *v12; // rbx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  signed __int32 v15; // r14d
  struct IUnknown *v16; // rdi
  __int64 v17; // rax
  volatile int *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rbx
  unsigned int v21; // r15d
  _QWORD *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdi
  int (__fastcall *v25)(__int64, __int64 *); // r12
  __int64 v26; // rcx
  _QWORD *Uwlm; // rax
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, _QWORD, struct IUnknown **); // r12
  struct IUnknown *v30; // rcx
  __int64 v31; // [rsp+30h] [rbp-40h] BYREF
  __int64 v32; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h] BYREF
  __int64 v34; // [rsp+48h] [rbp-28h] BYREF
  struct IUnknown *v35; // [rsp+50h] [rbp-20h] BYREF
  volatile int *v36; // [rsp+58h] [rbp-18h]
  __int64 v37; // [rsp+60h] [rbp-10h]
  signed __int32 v38; // [rsp+68h] [rbp-8h]
  int v39; // [rsp+6Ch] [rbp-4h]
  struct IUnknown *v40; // [rsp+B8h] [rbp+48h] BYREF

  v6 = 0;
  v33 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v40 = 0LL;
  if ( !a3 )
  {
    goto LABEL_4;
  }
  v7 = *(_QWORD *)a2;
  v33 = 0LL;
  if ( (*(int (__fastcall **)(volatile int *, __int64 *))(v7 + 248))(a2, &v33) < 0 )
  {
    goto LABEL_4;
  }
  if ( !v33 )
  {
    goto LABEL_4;
  }
  v25 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 48LL);
  v31 = 0LL;
  if ( v25(v33, &v31) < 0 )
  {
    goto LABEL_4;
  }
  v26 = v32;
  v32 = 0LL;
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v31)(v31, &GUID_43c44496_73a7_4b25_b876_1df2708e3e45, &v32) < 0 )
  {
    goto LABEL_4;
  }
  Uwlm = UwpWindowEventDispatcher::GetUwlm(a1, &v34);
  v6 = 1;
  v28 = *Uwlm;
  v29 = *(int (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)*Uwlm + 112LL);
  v30 = v40;
  v40 = 0LL;
  if ( v30 )
  {
    ((void (__fastcall *)(struct IUnknown *))v30->lpVtbl->Release)(v30);
  }
  if ( v29(v28, a3, &v40) >= 0
    && v40
    && ((int (__fastcall *)(struct IUnknown *, __int64))v40->lpVtbl[5].AddRef)(v40, 2LL) >= 0 )
  {
    v8 = 1;
  }
  else
  {
LABEL_4:
    v8 = 0;
  }
  if ( (v6 & 1) != 0 && v34 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( v8 )
  {
    v9 = *(__int64 **)(a1 + 528);
    for ( i = *(struct IUnknown ***)(a1 + 520); i != (struct IUnknown **)v9 && !SHIsSameObject(v40, *i); i += 4 )
    {
      ;
    }
    if ( i != (struct IUnknown **)v9 )
    {
      for ( j = (__int64 *)(i + 4); j != v9; j += 4 )
      {
        if ( !SHIsSameObject(v40, (struct IUnknown *)*j) )
        {
          UwpWindowEventDispatcher::PendingActivationResumeData::operator=((__int64 *)i, j);
          i += 4;
        }
      }
      if ( i != (struct IUnknown **)v9 )
      {
        v12 = std::_Move_unchecked<UwpWindowEventDispatcher::PendingActivationResumeData *,UwpWindowEventDispatcher::PendingActivationResumeData *>(
                v9,
                *(__int64 **)(a1 + 528),
                (__int64 *)i);
        std::_Destroy_range<std::allocator<UwpWindowEventDispatcher::PendingActivationResumeData>>(
          v12,
          *(__int64 **)(a1 + 528));
        *(_QWORD *)(a1 + 528) = v12;
      }
    }
    v34 = a1;
    v13 = *(_QWORD *)(a1 + 280);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 280), v13 + 1, v13);
        if ( v14 != v13 )
        {
          continue;
        }
      }
      goto LABEL_22;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v13 + 16), a2);
LABEL_22:
    v15 = _InterlockedExchangeAdd(&UwpWindowEventDispatcher::s_nextResumeToken, 1u);
    v16 = v40;
    v40 = 0LL;
    v35 = v16;
    v36 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v17 = (*(__int64 (__fastcall **)(volatile int *))(*(_QWORD *)a2 + 296LL))(a2);
    v37 = v17;
    v38 = v15;
    v18 = 0LL;
    v39 = 0;
    v19 = *(_QWORD *)(a1 + 528);
    if ( v19 == *(_QWORD *)(a1 + 536) )
    {
      std::vector<UwpWindowEventDispatcher::PendingActivationResumeData>::_Emplace_reallocate<UwpWindowEventDispatcher::PendingActivationResumeData>(
        (__int64 *)(a1 + 520),
        v19,
        (__int64 *)&v35);
      v18 = v36;
      v20 = (__int64)v35;
    }
    else
    {
      v20 = 0LL;
      *(_QWORD *)v19 = v16;
      *(_QWORD *)(v19 + 8) = a2;
      *(_QWORD *)(v19 + 16) = v17;
      *(_DWORD *)(v19 + 24) = v15;
      *(_QWORD *)(a1 + 528) += 32LL;
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    wil::com_ptr_t<UwpWindowEventDispatcher,wil::err_exception_policy>::com_ptr_t<UwpWindowEventDispatcher,wil::err_exception_policy>(
      &v35,
      a1);
    v21 = *(_DWORD *)(a1 + 516);
    v22 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = (__int64)v22;
    if ( v22 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v22);
      v24 = 0LL;
      *(_QWORD *)(v23 + 16) = v35;
      *(_DWORD *)(v23 + 24) = v15;
      *(_QWORD *)v23 = &off_18074D018;
    }
    else
    {
      v23 = 0LL;
      v24 = (__int64)v35;
    }
    SHTaskPoolQueueTask(0LL, 0LL, v21, 5000LL, v23, 0LL);
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( v24 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher,IUwpWindowEventDispatcherInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,IViewEventDispatcherCrashRecovery,IWindowDispatcherConnectedStandby,Microsoft::WRL::Implements<Windows::Internal::Shell::ViewManagerInterop::IForegroundManager,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcherCrashRecovery>,IViewManagerControl,IImmersiveShellHookNotification,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IPrivilegedOperationsConsumer,IImmersiveSessionIdleNotification,Windows::Internal::Shell::Popups::IPopupClientBroker,INtUserViewWrapperCollection,Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>,Microsoft::WRL::FtmBase>::Release(v24);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher,IUwpWindowEventDispatcherInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,IViewEventDispatcherCrashRecovery,IWindowDispatcherConnectedStandby,Microsoft::WRL::Implements<Windows::Internal::Shell::ViewManagerInterop::IForegroundManager,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcherCrashRecovery>,IViewManagerControl,IImmersiveShellHookNotification,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IPrivilegedOperationsConsumer,IImmersiveSessionIdleNotification,Windows::Internal::Shell::Popups::IPopupClientBroker,INtUserViewWrapperCollection,Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>,Microsoft::WRL::FtmBase>::Release(a1);
  }
  if ( v40 )
  {
    ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->Release)(v40);
  }
  if ( v32 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
}
