/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z
 *     ??0_lambda_a507778de687e4b032a352983cd46984_@@QEAA@PEAV?$SimpleVectorIterator@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z
 *     ??1?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Destroy@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z
 *     ?reset@?$shared_object@V?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::Invoke(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v9; // eax
  const WCHAR *StringRawBuffer; // rbx
  int v11; // eax
  RTL_SRWLOCK *v12; // rdi
  RTL_SRWLOCK *v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  int (__fastcall ****v19)(_QWORD, GUID *, __int64 *); // r8
  HSTRING **v20; // rax
  RTL_SRWLOCK *v21; // rsi
  RTL_SRWLOCK **v22; // rax
  int v23; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // rdx
  CShellExperienceDispatcher *v26; // rcx
  int v27; // eax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v30; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-A0h] BYREF
  void **v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+78h] [rbp-88h] BYREF
  char v38; // [rsp+7Ch] [rbp-84h]
  int v39; // [rsp+A0h] [rbp-60h] BYREF
  const char *v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  char v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+C0h] [rbp-40h]
  _BYTE v44[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v45; // [rsp+160h] [rbp+60h]
  int v46; // [rsp+170h] [rbp+70h]
  __int64 v47; // [rsp+178h] [rbp+78h]
  int *v48; // [rsp+180h] [rbp+80h]
  volatile signed __int32 *v49; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v50[3]; // [rsp+190h] [rbp+90h] BYREF
  int v51; // [rsp+1A8h] [rbp+A8h]
  int *v52; // [rsp+1B0h] [rbp+B0h]
  char v53; // [rsp+1B8h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v28 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v28);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      659LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v29 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v29);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      663LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v7);
  }
  string = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(a2, &string);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      665LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v9);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v37 = 0;
  v38 = 0;
  v42 = 0;
  v39 = 0;
  v40 = "Invoke";
  v41 = 0LL;
  v43 = 0;
  v45 = 0LL;
  memset_0(v44, 0, sizeof(v44));
  v46 = 1;
  v47 = 0LL;
  v48 = &v37;
  v49 = 0LL;
  v50[0] = 0LL;
  v50[1] = &v36;
  v50[2] = 0LL;
  v51 = 0;
  v52 = &v39;
  v53 = 0;
  v36 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  ShellExperienceDispatcherTelemetry::Invoke::StartActivity((__int64)&v36, v28, v29, StringRawBuffer);
  v6 = 0;
  switch ( v28 )
  {
    case 0:
      v21 = this - 19;
      v30 = a2;
      v22 = (RTL_SRWLOCK **)_lambda_a507778de687e4b032a352983cd46984_::_lambda_a507778de687e4b032a352983cd46984_(
                              v35,
                              (__int64)v21,
                              (__int64)&v30);
      v23 = wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(v22);
      v6 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          704LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_17;
      }
      if ( (int)CShellExperienceDispatcher::_InitializeExperienceId(v21, v30) < 0 )
      {
        goto LABEL_16;
      }
      v25 = v30;
      v26 = (CShellExperienceDispatcher *)v21;
      goto LABEL_30;
    case 2:
      v6 = CShellExperienceDispatcher::_OnNavigateToView(this - 19, a2);
      goto LABEL_17;
    case 4:
      v11 = CShellExperienceDispatcher::_NotifyListener((__int64)&this[-19], (__int64)a2, 3, 0LL, 0LL);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          722LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v11);
      }
      v12 = this + 19;
      AcquireSRWLockExclusive(this + 19);
      v30 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&this[19];
      v13 = this + 11;
      v14 = *std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
               (__int64)v13,
               &v32);
      v16 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
              v15,
              &v33);
      v18 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
              v17,
              &v34,
              *v16);
      v20 = (HSTRING **)std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
                          v35,
                          (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*v18,
                          v19,
                          a2);
      std::vector<ShellExperienceView>::erase((__int64)v13, (HSTRING **)&v30, *v20, v14);
      if ( v12 )
      {
        ReleaseSRWLockExclusive(v12);
      }
      goto LABEL_16;
  }
  if ( v28 != 6 )
  {
    if ( v28 != 7 )
    {
      goto LABEL_17;
    }
    v27 = CShellExperienceDispatcher::_NotifyListener((__int64)&this[-19], (__int64)a2, 4, 0LL, 0LL);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        735LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v27);
    }
    goto LABEL_16;
  }
  if ( (int)CShellExperienceDispatcher::_InitializeExperienceId(this - 19, a2) >= 0 )
  {
    v25 = a2;
    v26 = (CShellExperienceDispatcher *)&this[-19];
LABEL_30:
    CShellExperienceDispatcher::_InitializePropertySet(v26, v25);
  }
LABEL_16:
  v6 = 0;
LABEL_17:
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)&v36,
    v6);
  v36 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v36);
  if ( v51 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v50);
  }
  wil::details::shared_object<wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v49);
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)&v37);
  WindowsDeleteString(string);
  return v6;
}
