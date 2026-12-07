/*
 * XREFs of ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@IEAAJPEAUIUnknown@@@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPPIAllUpViewHost::Show(CPPIAllUpViewHost *this, IUnknown *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+28h] [rbp-D8h]
  _QWORD v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+40h] [rbp-C0h]
  __int128 v16; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *(_QWORD *)v12 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(*(__int64 *)v12, 1);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"ShowPPIAllUpView");
  v17[0] = (volatile signed __int32 *)&MultitaskingViewTelemetry::ShowPPIAllUpView::`vftable';
  MultitaskingViewTelemetry::ShowPPIAllUpView::StartActivity((MultitaskingViewTelemetry::ShowPPIAllUpView *)v17);
  v4 = *winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
          v14,
          (__int64)this);
  v14[1] = v4;
  v15 = 1;
  v5 = CMultitaskingViewHostBase<IPPIAllUpViewHost>::_RegisterForMonitorEvents((__int64)this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 20, (__int64)a2);
    v16 = 0LL;
    v7 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))a2->lpVtbl[3].QueryInterface)(a2, &v16);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 19) + 24LL))(
             *((_QWORD *)this + 19),
             &v16,
             3LL);
      v6 = v8;
      if ( v8 >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 144LL))(*((_QWORD *)this + 19)) )
        {
          wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v17);
          CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v4);
          v6 = -2147019873;
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 64LL))(*((_QWORD *)this + 19));
          v6 = v9;
          if ( v9 >= 0 )
          {
            *((_BYTE *)this + 112) = 1;
            v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 96LL))(*((_QWORD *)this + 19));
            v6 = v10;
            if ( v10 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 11) + 24LL))(
                *((_QWORD *)this + 11),
                *((unsigned int *)this + 18));
              wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v17);
              v6 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                163LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
                (const char *)(unsigned int)v10);
              CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v4);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              159LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
              (const char *)(unsigned int)v9);
            CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v4);
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          148LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
          (const char *)(unsigned int)v8);
        CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v4);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        145LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
        (const char *)(unsigned int)v7);
      CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
      (const char *)(unsigned int)v5);
    CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v4);
  }
  MultitaskingViewTelemetry::ShowPPIAllUpView::~ShowPPIAllUpView(v17);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v12);
  return v6;
}
