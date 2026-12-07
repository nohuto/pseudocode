/*
 * XREFs of ?UnsubscribeFromServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?EraseAllViews@FullScreenPositioner@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPositionerMonitor@FullScreenPositioner@@CAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ab9f828b40129b4f40202efbf92da624_::__lambda_ab9f828b40129b4f40202efbf92da624_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b0726e8044fd13968fa83f7fa075fb7d___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::UnsubscribeFromServices(
        FullScreenPositioner *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  struct IApplicationView *v10; // rdx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v12; // eax
  __int64 (__fastcall ****v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  int (__fastcall ***v14)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v15)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 v16; // rcx
  struct IServiceProvider *v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 (__fastcall ***v18)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 (__fastcall ***v20)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+70h] [rbp+30h] BYREF
  struct IServiceProvider *v21; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_DWORD *)this + 72) )
  {
    v20 = 0LL;
    QueryService = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *)))QueryService)(
           a2,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           &v20);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 236LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v6;
    }
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), _QWORD))(*v20)[4])(
           v20,
           *((unsigned int *)this + 72));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 237LL;
      goto LABEL_6;
    }
    *((_DWORD *)this + 72) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  if ( *((_DWORD *)this + 73) )
  {
    v20 = 0LL;
    v9 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *)))v9)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v20);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 244LL;
      goto LABEL_6;
    }
    v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), _QWORD))(*v20)[4])(
           v20,
           *((unsigned int *)this + 73));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 245LL;
      goto LABEL_6;
    }
    *((_DWORD *)this + 73) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  if ( *((_DWORD *)this + 74) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 104LL))(*((_QWORD *)this + 21));
    *((_DWORD *)this + 74) = 0;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 75) )
  {
    v20 = 0LL;
    v11 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *)))v11)(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &v20);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        258LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v6;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), _QWORD))(*v20)[10])(
      v20,
      *((unsigned int *)this + 75));
    *((_DWORD *)this + 75) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  v13 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))((char *)this + 192);
  v14 = (int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *))*((_QWORD *)this + 24);
  if ( v14 )
  {
    if ( !FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(v14, v10) )
    {
      FullScreenPositioner::SetPositionerMonitor(*v13, 0LL);
      v21 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
      v20 = *v13;
      v15 = v20;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v17 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      v18 = v15;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      Windows::Internal::ComTaskPool::QueueTask__lambda_b0726e8044fd13968fa83f7fa075fb7d___(
        v16,
        (volatile signed __int32 *)&v17);
      lambda_ab9f828b40129b4f40202efbf92da624_::__lambda_ab9f828b40129b4f40202efbf92da624_((__int64 *)&v17);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  FullScreenPositioner::EraseAllViews((FullScreenPositioner *)((char *)this - 32));
  return 0LL;
}
