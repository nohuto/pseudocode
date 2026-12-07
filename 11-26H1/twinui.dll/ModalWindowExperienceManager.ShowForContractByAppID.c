/*
 * XREFs of ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@2@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_54db88b8dbc37e06f289a418d21aab49_::__lambda_54db88b8dbc37e06f289a418d21aab49_
 *     _lambda_54db88b8dbc37e06f289a418d21aab49_::_lambda_54db88b8dbc37e06f289a418d21aab49_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49___
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ModalWindowExperienceManager::ShowForContractByAppID(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, _QWORD),
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a5,
        unsigned int a6,
        IUnknown *a7,
        unsigned __int64 a8)
{
  void *v12; // rdi
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  char *StringRawBuffer; // rax
  const char *v18; // r9
  char *v19; // rax
  const char *v20; // r9
  _QWORD *v21; // rax
  ModalExperienceDialog *v22; // r9
  int *v23; // rdx
  void *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, _QWORD); // [rsp+58h] [rbp-A8h] BYREF
  ModalExperienceDialog **v27; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v28; // [rsp+68h] [rbp-98h]
  unsigned __int64 v29; // [rsp+70h] [rbp-90h]
  IUnknown *v30; // [rsp+78h] [rbp-88h]
  _QWORD *v31; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v32; // [rsp+88h] [rbp-78h]
  _QWORD v33[8]; // [rsp+90h] [rbp-70h] BYREF
  int v34[14]; // [rsp+D0h] [rbp-30h] BYREF
  int *v35; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v30 = a7;
  v29 = a8;
  v12 = (void *)(a1 - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)(a1 - 120),
         a6) )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD), struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, IUnknown *, unsigned __int64))(**(_QWORD **)(a1 + 336) + 56LL))(
            *(_QWORD *)(a1 + 336),
            a2,
            a3,
            a4,
            a5,
            a6,
            v30,
            v29);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        909LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  else
  {
    v26 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl)
      && (v16 = ModalWindowExperienceManager::_WrapEventArgsIfNecessary(
                  v15,
                  a4,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a5,
                  (__int64 *)&v26),
          v14 = v16,
          v16 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        919LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v25,
        StringRawBuffer,
        0xFFFFFFFFFFFFFFFFuLL,
        v18);
      wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        (__int64 *)&v27,
        &v25);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v25);
      if ( v27 && *v27 )
      {
        v19 = (char *)WindowsGetStringRawBuffer(a3, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v25,
          v19,
          0xFFFFFFFFFFFFFFFFuLL,
          v20);
        wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          (__int64 *)&v31,
          &v25);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v25);
        if ( v31 && *v31 )
        {
          v25 = v12;
          Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v25);
          v21 = lambda_54db88b8dbc37e06f289a418d21aab49_::_lambda_54db88b8dbc37e06f289a418d21aab49_(
                  v33,
                  (__int64)v12,
                  &v27,
                  &v31,
                  &v26,
                  &v25);
          v35 = 0LL;
          v35 = (int *)std::_Global_new_std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49___(v21);
          if ( v27 )
          {
            v22 = *v27;
          }
          else
          {
            v22 = 0LL;
          }
          v14 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
                  (ModalWindowExperienceManager *)v12,
                  a5,
                  a6,
                  v22,
                  (__int64)v34,
                  v30,
                  v29);
          if ( v35 )
          {
            v23 = v34;
            LOBYTE(v23) = v35 != v34;
            (*(void (__fastcall **)(int *, int *))(*(_QWORD *)v35 + 32LL))(v35, v23);
            v35 = 0LL;
          }
          lambda_54db88b8dbc37e06f289a418d21aab49_::__lambda_54db88b8dbc37e06f289a418d21aab49_(v33);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              943LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v14);
          }
          Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v25);
        }
        else
        {
          v14 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            926LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)0x8007000ELL);
        }
        if ( v32 )
        {
          std::_Ref_count_base::_Decref(v32);
        }
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          923LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      if ( v28 )
      {
        std::_Ref_count_base::_Decref(v28);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  }
  return (unsigned int)v14;
}
