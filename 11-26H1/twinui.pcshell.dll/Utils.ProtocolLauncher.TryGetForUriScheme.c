/*
 * XREFs of ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callers:
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callees:
 *     ??$GetActivationFactory@UIApplicationStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInstance@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@6@AEBV?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@6@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 *     ?ValidateTrusted@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@$$QEAV34@V?$tip_test@V?$merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@U12@@details@tip2@@@tip2@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=10
Utils::ProtocolLauncher *__fastcall Utils::ProtocolLauncher::TryGetForUriScheme(
        Utils::ProtocolLauncher *a1,
        __int64 *a2)
{
  volatile signed __int32 **v4; // rax
  HRESULT v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64 *, __int64); // r14
  unsigned int v8; // eax
  __int64 *v9; // rdx
  int v10; // eax
  wchar_t *v11; // rbx
  __int64 v12; // rdx
  __int64 *v13; // rax
  Utils::ProtocolLauncher *v14; // rax
  int ppv; // [rsp+20h] [rbp-59h]
  int ppva; // [rsp+20h] [rbp-59h]
  Utils::ProtocolLauncher *v18; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-41h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-39h] BYREF
  volatile signed __int32 **v21; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-29h] BYREF
  Utils::ProtocolLauncher *v23; // [rsp+58h] [rbp-21h] BYREF
  void **v24; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v25[48]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26[2]; // [rsp+98h] [rbp+1Fh] BYREF
  __int128 v27; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  wchar_t *String1; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v18 = 0LL;
  v4 = tip2::tip_test<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::ensure_data((volatile signed __int32 **)&v18);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v4 + 2), &v27);
  v24 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v25,
    (struct wil::details::IFailureCallback *)&v24,
    0LL,
    1);
  v26[0] = (__int64)v18;
  if ( v18 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v18 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v18);
  *(_QWORD *)&v27 = &v24;
  BYTE8(v27) = 1;
  wil::GetActivationFactory<Windows::Internal::StateRepository::IApplicationStatics>(&v30);
  v19 = 0LL;
  v5 = CoCreateInstance(
         &CLSID_ApplicationAssociationRegistration,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &v19);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      172LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v5,
      ppv);
  }
  String1 = 0LL;
  v6 = v19;
  v7 = *(__int64 (__fastcall **)(LPVOID, __int64 *, __int64))(*(_QWORD *)v19 + 24LL);
  v8 = (unsigned int)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&String1);
  v9 = a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v9 = (__int64 *)*a2;
  }
  ppva = v8;
  v10 = v7(v6, v9, 1LL);
  if ( v10 == -2147023741 )
  {
    goto LABEL_7;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v10,
      ppva);
  }
  v11 = String1;
  if ( !wcscmp_0(String1, L"Unknown") )
  {
LABEL_7:
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>(
      (__int64 *)&v18,
      v26);
    *((_BYTE *)v18 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::~test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>((volatile signed __int32 **)&v18);
LABEL_26:
    *(_QWORD *)a1 = 0LL;
    goto LABEL_27;
  }
  if ( !wcscmp_0(v11, L"Undecided") )
  {
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>(
      (__int64 *)&v18,
      v26);
    *((_BYTE *)v18 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::~test_data_control<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>((volatile signed __int32 **)&v18);
    v18 = (Utils::ProtocolLauncher *)v26[0];
    if ( v26[0] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26[0] + 280));
    }
    Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(
      a1,
      &v30,
      (__int64)a2,
      (Utils::ProtocolLauncher *)&v18);
    goto LABEL_27;
  }
  v20 = 0LL;
  v12 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 7 )
  {
    v12 = *a2;
  }
  if ( (int)SHCreateAssocHandler(64LL, v12, (__int64)v11, (__int64)&v20) < 0 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
    goto LABEL_26;
  }
  v21 = &v22;
  v22 = (volatile signed __int32 *)v26[0];
  if ( v26[0] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v26[0] + 280));
  }
  v13 = (__int64 *)Utils::ProtocolLauncher::CreateInstance((HSTRING)&v23, &v30, (__int64 *)&String1, &v20);
  Utils::ProtocolLauncher::ValidateTrusted(&v18, v13, &v22);
  std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(&v23);
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    *(_QWORD *)a1 = v14;
  }
  else
  {
    v21 = (volatile signed __int32 **)v26[0];
    if ( v26[0] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26[0] + 280));
    }
    Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(
      a1,
      &v30,
      (__int64)a2,
      (Utils::ProtocolLauncher *)&v21);
  }
  std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(&v18);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
  tip2::details::shared_data<0,0,0>::complete_without_lock(v26[0] + 8);
  tip2::test_watcher<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>::~test_watcher<tip2::details::merged_data<MeetAndChatManagerTip::_tip_PublisherValidationTest,MeetAndChatManagerTip::_tip_PublisherValidationTest>>((__int64)&v24);
  return a1;
}
