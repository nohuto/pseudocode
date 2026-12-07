/*
 * XREFs of ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@2@@Z
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??B?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEBA_NXZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_
 *     _lambda_d4d8b6e751c214179cc8473b85b8703b_::_lambda_d4d8b6e751c214179cc8473b85b8703b__0
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_d4d8b6e751c214179cc8473b85b8703b__0_
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ModalWindowExperienceManager::ShowForContractWithPlugin(
        __int64 a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4,
        __int64 a5,
        __int64 a6,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a7,
        unsigned int a8,
        IUnknown *a9,
        unsigned __int64 a10)
{
  void *v14; // r12
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ebx
  char *StringRawBuffer; // rax
  const char *v19; // r9
  char *v20; // rax
  const char *v21; // r9
  __int64 *v22; // rax
  ModalExperienceDialog *v23; // rax
  __int64 v24; // rdx
  void *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-90h]
  IUnknown *v29; // [rsp+78h] [rbp-88h]
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v30; // [rsp+80h] [rbp-80h]
  __int64 v31[3]; // [rsp+88h] [rbp-78h] BYREF
  int v32[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v34[16]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v35[10]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)v32 = a5;
  v30 = a7;
  v29 = a9;
  v28 = a10;
  v14 = (void *)(a1 - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)(a1 - 120),
         a8) )
  {
    v15 = *(_QWORD *)(a1 + 336);
    *(_OWORD *)v32 = **(_OWORD **)v32;
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, HSTRING, int *, __int64, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, IUnknown *, unsigned __int64))(*(_QWORD *)v15 + 64LL))(
            v15,
            a2,
            a3,
            a4,
            v32,
            a6,
            v30,
            a8,
            v29,
            v28);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        969LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  else
  {
    v27 = a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v27);
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(a3, 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v26,
      StringRawBuffer,
      0xFFFFFFFFFFFFFFFFuLL,
      v19);
    wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v31,
      &v26);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v26);
    if ( std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool(v31)
      && *(_QWORD *)v31[0] )
    {
      v20 = (char *)WindowsGetStringRawBuffer(a4, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v26,
        v20,
        0xFFFFFFFFFFFFFFFFuLL,
        v21);
      wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        v33,
        &v26);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v26);
      if ( std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool(v33)
        && *(_QWORD *)v33[0] )
      {
        v26 = v14;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v26);
        v22 = (__int64 *)lambda_d4d8b6e751c214179cc8473b85b8703b_::_lambda_d4d8b6e751c214179cc8473b85b8703b__0(
                           (__int64)v35,
                           (__int64)v14,
                           v31,
                           v33,
                           *(_OWORD **)v32,
                           &v27,
                           &v26);
        std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet____::function_long___cdecl_Windows::Foundation::Collections::IPropertySet______lambda_d4d8b6e751c214179cc8473b85b8703b__0_(
          (__int64)v34,
          v22);
        v23 = (ModalExperienceDialog *)WindowsGetStringRawBuffer(a2, 0LL);
        v17 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
                (ModalWindowExperienceManager *)v14,
                v30,
                a8,
                v23,
                (__int64)v34,
                v29,
                v28);
        std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v34, v24);
        lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_(v35);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            996LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v17);
        }
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v26);
      }
      else
      {
        v17 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          978LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8007000ELL);
      }
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v33);
    }
    else
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        975LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v31);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  }
  return (unsigned int)v17;
}
