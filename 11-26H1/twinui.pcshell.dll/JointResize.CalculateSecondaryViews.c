/*
 * XREFs of ?CalculateSecondaryViews@JointResize@@AEAAJXZ
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 * Callees:
 *     ??$AdjacentView@_KAEAH@CalculateSecondaryViews@JointResizeTelemetry@@QEAAX$$QEA_KAEAH@Z
 *     ??$ComplementaryView@_KAEAH@CalculateSecondaryViews@JointResizeTelemetry@@QEAAX$$QEA_KAEAH@Z
 *     ??$emplace_back@USecondaryViewInfo@JointResize@@@?$vector@USecondaryViewInfo@JointResize@@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@QEAAAEAUSecondaryViewInfo@JointResize@@$$QEAU23@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CalculateSecondaryViews@JointResizeTelemetry@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1SecondaryViewInfo@JointResize@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CalculateSecondaryViews@JointResizeTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall JointResize::CalculateSecondaryViews(JointResize *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int *v4; // r15
  int v5; // eax
  unsigned int v6; // ebx
  DWORD v8; // edx
  __int64 (__fastcall ***v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v10; // eax
  struct IApplicationView *v11; // rdx
  unsigned int v12; // edi
  ApplicationViewHelpers *v13; // rdi
  __int64 (__fastcall ***v14)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v15; // edi
  int v16; // eax
  struct IApplicationView *v17; // rdx
  unsigned int v18; // esi
  ApplicationViewHelpers *WindowForView; // rsi
  int v20; // [rsp+30h] [rbp-268h] BYREF
  int v21[2]; // [rsp+38h] [rbp-260h] BYREF
  __int64 v22; // [rsp+40h] [rbp-258h] BYREF
  ApplicationViewHelpers *v23; // [rsp+48h] [rbp-250h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-248h] BYREF
  ApplicationViewHelpers *v25; // [rsp+58h] [rbp-240h] BYREF
  __int64 *v26; // [rsp+60h] [rbp-238h]
  int v27; // [rsp+68h] [rbp-230h] BYREF
  __int64 v28; // [rsp+70h] [rbp-228h] BYREF
  unsigned int v29; // [rsp+78h] [rbp-220h]
  unsigned int v30; // [rsp+80h] [rbp-218h] BYREF
  __int64 v31; // [rsp+88h] [rbp-210h] BYREF
  __int64 *v32; // [rsp+90h] [rbp-208h]
  ApplicationViewHelpers *v33; // [rsp+98h] [rbp-200h] BYREF
  __int64 (__fastcall ***v34)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+A0h] [rbp-1F8h] BYREF
  int v35; // [rsp+A8h] [rbp-1F0h]
  int v36; // [rsp+ACh] [rbp-1ECh]
  ApplicationViewHelpers *v37; // [rsp+B0h] [rbp-1E8h]
  __int128 v38; // [rsp+B8h] [rbp-1E0h]
  char v39; // [rsp+C8h] [rbp-1D0h]
  int v40; // [rsp+C9h] [rbp-1CFh]
  __int16 v41; // [rsp+CDh] [rbp-1CBh]
  char v42; // [rsp+CFh] [rbp-1C9h]
  __int64 v43; // [rsp+D0h] [rbp-1C8h] BYREF
  char v44; // [rsp+E0h] [rbp-1B8h]
  char v45; // [rsp+ECh] [rbp-1ACh]
  __int128 v46; // [rsp+F0h] [rbp-1A8h]
  __int128 v47; // [rsp+100h] [rbp-198h] BYREF
  void **v48; // [rsp+110h] [rbp-188h] BYREF
  _BYTE v49[272]; // [rsp+118h] [rbp-180h] BYREF
  volatile signed __int32 *v50; // [rsp+228h] [rbp-70h] BYREF
  _BYTE v51[48]; // [rsp+230h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v48,
    (__int64)"CalculateSecondaryViews");
  v48 = &JointResizeTelemetry::CalculateSecondaryViews::`vftable';
  JointResizeTelemetry::CalculateSecondaryViews::StartActivity((JointResizeTelemetry::CalculateSecondaryViews *)&v48);
  v22 = 0LL;
  *(_QWORD *)v21 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 18);
  v3 = *v2;
  *(_QWORD *)v21 = 0LL;
  v4 = (int *)((char *)this + 320);
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64 *))(v3 + 40))(
         v2,
         *((_QWORD *)this + 26),
         *((unsigned int *)this + 80),
         &v22);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v27 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 24LL))(v22, &v27);
    v20 = 0;
    (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)v21 + 24LL))(*(_QWORD *)v21, &v20);
    if ( v27 || v20 )
    {
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        (__int64)&v28,
        v22);
      v24 = 0;
      v25 = 0LL;
      v26 = &v28;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v24);
      v30 = v29;
      v31 = 0LL;
      v32 = &v28;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v30);
      while ( v24 != v30 || v26 != v32 )
      {
        v14 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25;
        v33 = v25;
        if ( v25 )
        {
          (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v25 + 8LL))(v25);
        }
        switch ( *v4 )
        {
          case 10:
            v15 = 11;
            break;
          case 11:
            v15 = 10;
            break;
          case 12:
            v15 = 15;
            break;
          case 15:
            v15 = 12;
            break;
          default:
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              697LL,
              (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
              (const char *)0x80070057LL,
              (int)v21);
        }
        LODWORD(v23) = v15;
        v47 = 0LL;
        v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int128 *))(*v14)[16])(
                v14,
                &v47);
        v18 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            700LL,
            (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
            (const char *)(unsigned int)v16);
          if ( v14 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v14)[2])(v14);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          if ( *(_QWORD *)v21 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 16LL))(*(_QWORD *)v21);
          }
          if ( v22 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          v48 = &JointResizeTelemetry::CalculateSecondaryViews::`vftable';
          wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v48);
          wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v51);
          wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v50);
          wil::ActivityBase<WindowManagementLogging,1,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v49);
          return v18;
        }
        WindowForView = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(v14, v17);
        v34 = v14;
        if ( v14 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v14)[1])(v14);
        }
        v35 = v15;
        v36 = 0;
        v37 = WindowForView;
        v38 = v47;
        v39 = 1;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        v46 = 0LL;
        v43 = 0LL;
        v44 = 0;
        v45 = 0;
        std::vector<JointResize::SecondaryViewInfo>::emplace_back<JointResize::SecondaryViewInfo>(
          (__int64 **)this + 27,
          (__int64 *)&v34);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
        v33 = WindowForView;
        JointResizeTelemetry::CalculateSecondaryViews::AdjacentView<unsigned __int64,int &>(
          (__int64)&v48,
          (__int64 *)&v33,
          (int *)&v23);
        if ( v14 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v14)[2])(v14);
        }
        ++v24;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v24);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
        (__int64)&v28,
        *(__int64 *)v21);
      v24 = 0;
      v25 = 0LL;
      v26 = &v28;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v24);
      v30 = v29;
      v31 = 0LL;
      v32 = &v28;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v30);
      while ( v24 != v30 || v26 != v32 )
      {
        v9 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25;
        v23 = v25;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
        v47 = 0LL;
        v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int128 *))(*v9)[16])(
                v9,
                &v47);
        v12 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            709LL,
            (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
            (const char *)(unsigned int)v10);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
          JointResizeTelemetry::CalculateSecondaryViews::~CalculateSecondaryViews((volatile signed __int32 **)&v48);
          return v12;
        }
        v13 = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(v9, v11);
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          &v34,
          (struct IInspectable *)v9);
        v35 = *v4;
        v36 = 0;
        v37 = v13;
        v38 = v47;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        v46 = 0LL;
        v43 = 0LL;
        v44 = 0;
        v45 = 0;
        std::vector<JointResize::SecondaryViewInfo>::emplace_back<JointResize::SecondaryViewInfo>(
          (__int64 **)this + 27,
          (__int64 *)&v34);
        JointResize::SecondaryViewInfo::~SecondaryViewInfo((JointResize::SecondaryViewInfo *)&v34);
        v33 = v13;
        JointResizeTelemetry::CalculateSecondaryViews::ComplementaryView<unsigned __int64,int &>(
          (__int64)&v48,
          (__int64 *)&v33,
          (int *)this + 80);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
        ++v24;
        details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v24);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(&v48, v8);
      if ( *(_QWORD *)v21 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 16LL))(*(_QWORD *)v21);
      }
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v48 = &JointResizeTelemetry::CalculateSecondaryViews::`vftable';
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v48);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v51);
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v50);
      wil::ActivityBase<WindowManagementLogging,1,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v49);
      return 0LL;
    }
    else
    {
      if ( *(_QWORD *)v21 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21 + 16LL))(*(_QWORD *)v21);
      }
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v48 = &JointResizeTelemetry::CalculateSecondaryViews::`vftable';
      wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v48);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v51);
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v50);
      wil::ActivityBase<WindowManagementLogging,1,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v49);
      return 2147500037LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      679LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v5);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v48 = &JointResizeTelemetry::CalculateSecondaryViews::`vftable';
    wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v48);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v51);
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v50);
    wil::ActivityBase<WindowManagementLogging,1,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v49);
    return v6;
  }
}
