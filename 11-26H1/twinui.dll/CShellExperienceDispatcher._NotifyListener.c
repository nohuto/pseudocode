/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0CShellExperienceViewStateChangedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_753e7ef3057604c3fc660ce988ace198___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(__int64 a1, __int64 a2, int a3, HSTRING a4, __int64 a5)
{
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  int (__fastcall ****v16)(_QWORD, GUID *, __int64 *); // r8
  void **v17; // rax
  _QWORD *v18; // rbx
  HRESULT v19; // eax
  __int64 *v20; // rax
  _QWORD *v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // r8
  void **v24; // rax
  __int64 v25; // rbx
  CShellExperienceViewStateChangedEventArgs *v26; // rax
  CShellExperienceViewStateChangedEventArgs *v27; // rbx
  __int64 v28; // rcx
  HSTRING *v29; // rsi
  HRESULT v30; // eax
  unsigned int v31; // esi
  __int64 v32; // rsi
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  __int64 v35; // r15
  __int64 v36; // r14
  unsigned int v37; // r12d
  _QWORD *v38; // rax
  _QWORD *v39; // rsi
  int v40; // edi
  __int64 v41; // rcx
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // [rsp+38h] [rbp-31h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-29h] BYREF
  __int64 v48; // [rsp+48h] [rbp-21h] BYREF
  PCWSTR StringRawBuffer; // [rsp+50h] [rbp-19h] BYREF
  HSTRING string; // [rsp+58h] [rbp-11h] BYREF
  RTL_SRWLOCK *v51; // [rsp+60h] [rbp-9h] BYREF
  __int64 v52; // [rsp+68h] [rbp-1h] BYREF
  __int64 v53; // [rsp+70h] [rbp+7h] BYREF
  __int64 v54; // [rsp+78h] [rbp+Fh] BYREF
  HSTRING *v55[2]; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  _QWORD *v57; // [rsp+D0h] [rbp+67h] BYREF

  string = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v10 = v9(a2, &string);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      590LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_48;
  }
  v12 = 0LL;
  v48 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 304));
  v51 = (RTL_SRWLOCK *)(a1 + 304);
  v13 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          a1 + 240,
          &StringRawBuffer);
  v15 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
          v14,
          &v46,
          *v13);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    &v57,
    (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*v15,
    v16,
    a2);
  v17 = (void **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                   a1 + 240,
                   &StringRawBuffer);
  v18 = v57;
  if ( v57 == *v17 )
  {
    v11 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      600LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)0x8002802BLL);
LABEL_62:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v51);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    goto LABEL_48;
  }
  if ( !v57[1] )
  {
    LODWORD(v57) = 0;
    v45 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a2 + 48LL))(a2, &v57);
    if ( v45 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        607LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v45);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    LODWORD(v46) = a3;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      (int *)&v46,
      (int *)&v57,
      &StringRawBuffer);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v51);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v11 = 0;
    goto LABEL_48;
  }
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v19 = WindowsDuplicateString((HSTRING)v18[1], &newString);
  v11 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      613LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v19);
    WindowsDeleteString(newString);
    newString = 0LL;
    goto LABEL_62;
  }
  v20 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          a1 + 216,
          &StringRawBuffer);
  v22 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
          v21,
          &v46,
          *v20);
  v55[0] = &string;
  v55[1] = &newString;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_753e7ef3057604c3fc660ce988ace198___(
    &v57,
    *v22,
    v23,
    v55);
  v24 = (void **)std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
                   a1 + 216,
                   &StringRawBuffer);
  if ( v57 == *v24 )
  {
    LODWORD(v57) = 0;
    v43 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a2 + 48LL))(a2, &v57);
    if ( v43 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        630LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v43);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    LODWORD(v46) = a3;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      (int *)&v46,
      (int *)&v57,
      &StringRawBuffer);
  }
  else
  {
    v25 = v57[2];
    if ( v25 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 8LL))(v57[2]);
      v12 = v25;
      v48 = v25;
    }
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( a1 != -304 )
  {
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
  }
  if ( !v12 )
  {
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v11 = 0;
    goto LABEL_48;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v46 = 0LL;
  v26 = (CShellExperienceViewStateChangedEventArgs *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v26 )
  {
    v27 = CShellExperienceViewStateChangedEventArgs::CShellExperienceViewStateChangedEventArgs(v26);
    v57 = 0LL;
    if ( *((_QWORD *)v27 + 9) != a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v28 = *((_QWORD *)v27 + 9);
      *((_QWORD *)v27 + 9) = a2;
      if ( v28 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
    }
    *((_DWORD *)v27 + 24) = a3;
    v29 = (HSTRING *)((char *)v27 + 88);
    if ( a4 && a4 == *v29
      || (WindowsDeleteString(*v29),
          *v29 = 0LL,
          v30 = WindowsDuplicateString(a4, (HSTRING *)v27 + 11),
          v31 = v30,
          v30 >= 0) )
    {
      v32 = a5;
      if ( *((_QWORD *)v27 + 10) != a5 )
      {
        if ( a5 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
        }
        v33 = *((_QWORD *)v27 + 10);
        *((_QWORD *)v27 + 10) = v32;
        if ( v33 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
      }
      v46 = (__int64)v27 + 48;
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v27 + 6) + 8LL))((__int64)v27 + 48);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release((__int64)v27);
      v34 = (_QWORD *)((a1 + 160) & -(__int64)(a1 != 0));
      v57 = v34;
      if ( v34 )
      {
        (*(void (__fastcall **)(__int64))(*v34 + 8LL))((a1 + 160) & -(__int64)(a1 != 0));
      }
      v35 = v46;
      v52 = v46;
      if ( v46 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
      }
      v53 = v12;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      v36 = (a1 + 160) & -(__int64)(a1 != 0);
      v54 = v36;
      if ( v34 )
      {
        (*(void (__fastcall **)(__int64))(*v34 + 8LL))((a1 + 160) & -(__int64)(a1 != 0));
      }
      v37 = *(_DWORD *)(a1 + 312);
      v38 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
      v39 = v38;
      if ( v38 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v38);
        v39[2] = 0LL;
        if ( v39 + 2 != &v52 )
        {
          v39[2] = v35;
          v52 = 0LL;
        }
        v39[3] = 0LL;
        if ( v39 + 3 != &v53 )
        {
          v39[3] = v12;
          v53 = 0LL;
        }
        v39[4] = 0LL;
        if ( v39 + 4 != &v54 )
        {
          v39[4] = v34;
          v36 = 0LL;
          v54 = 0LL;
        }
        *v39 = off_1803D1A78;
      }
      else
      {
        v39 = 0LL;
      }
      v40 = SHTaskPoolQueueTask(3LL, 2LL, v37, 0LL, (__int64)v39, 0LL);
      if ( v39 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v39 + 16LL))(v39);
      }
      if ( v36 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      if ( v52 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          650LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v40);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        v11 = v40;
        goto LABEL_48;
      }
      if ( v34 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v34 + 16LL))(v34);
      }
      v41 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      goto LABEL_47;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
      (const char *)(unsigned int)v30);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release((__int64)v27);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v57);
  }
  else
  {
    v31 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    639LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v31);
  v44 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
  v11 = v31;
LABEL_48:
  WindowsDeleteString(string);
  return v11;
}
