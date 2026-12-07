/*
 * XREFs of ?ControlGainedForActivation@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?InitializePositionWithShowCommand@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ControlGainedForActivation@HolographicPositionerTelemetry@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_EnsureShellStateForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?_HandleAppActivationResponse@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_HandleControlGainedForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_HandleSwitchAsyncActivation@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ControlGainedForActivation@HolographicPositionerTelemetry@@QEAAXPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?Stop@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::ControlGainedForActivation(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  PositionerPropertySetHelpers *v7; // rcx
  int DetailsForActivation; // eax
  unsigned int v9; // ebx
  struct Windows::Foundation::Collections::IPropertySet *v10; // rbx
  struct IApplicationView *v11; // rdx
  HolographicPositioner *v12; // rcx
  int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // r8
  struct IApplicationView *v16; // rdx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  int v23; // eax
  bool v25[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v26[12]; // [rsp+24h] [rbp-DCh] BYREF
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v32[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  LODWORD(v28) = 0;
  wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ControlGainedForActivation");
  v32[0] = (volatile signed __int32 *)&HolographicPositionerTelemetry::ControlGainedForActivation::`vftable';
  HolographicPositionerTelemetry::ControlGainedForActivation::StartActivity(
    (HolographicPositionerTelemetry::ControlGainedForActivation *)v32,
    a2,
    a4);
  *(_DWORD *)v26 = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v7,
                           (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))a4,
                           (struct IUnknown *)v26,
                           0LL);
  v9 = DetailsForActivation;
  if ( DetailsForActivation >= 0 )
  {
    v10 = 0LL;
    *(_QWORD *)&v26[4] = 0LL;
    if ( a4 )
    {
      v28 = 0LL;
      ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
        a4,
        &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
        &v28);
      wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
        (__int64 *)&v26[4],
        &v28);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
      v10 = *(struct Windows::Foundation::Collections::IPropertySet **)&v26[4];
      if ( *(_QWORD *)&v26[4] )
      {
        if ( (v26[0] & 8) != 0 )
        {
          v13 = HolographicPositioner::_HandleAppActivationResponse(
                  v12,
                  v11,
                  *(struct Windows::Foundation::Collections::IPropertySet **)&v26[4]);
          if ( v13 < 0 )
          {
            v14 = 852LL;
LABEL_8:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v14,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)(unsigned int)v13);
LABEL_9:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26[4]);
            v9 = v13;
            goto LABEL_40;
          }
        }
        Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
          v10);
        v27 = 0;
        v31 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ClientRequestedNavigationType",
          0x1Eu,
          0x1Du);
        LODWORD(v28) = 1;
        if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v29, v31, v15, &v27) >= 0
          && v27 == 1 )
        {
          v18 = HolographicPositioner::_HandleSwitchAsyncActivation((HolographicPositioner *)(a1 - 168), v16, v10);
          v13 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              860LL,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)(unsigned int)v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            goto LABEL_9;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
    }
    v25[0] = 0;
    v13 = HolographicPositioner::_EnsureShellStateForView((HolographicPositioner *)(a1 - 168), a2, v25);
    if ( v13 < 0 )
    {
      v14 = 865LL;
      goto LABEL_8;
    }
    if ( v25[0] )
    {
      v19 = HolographicPositioner::_HandleControlGainedForView((HolographicPositioner *)(a1 - 168), a2, v10);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 871LL;
LABEL_23:
        v21 = (unsigned int)v19;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)v21);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26[4]);
        goto LABEL_40;
      }
      v19 = HolographicPositioner::_RaiseRequestNavigateToView(
              (HolographicPositioner *)(a1 - 168),
              (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 877LL;
        goto LABEL_23;
      }
      if ( (v26[0] & 1) != 0 )
      {
LABEL_39:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26[4]);
        v9 = 0;
        goto LABEL_40;
      }
      v19 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD))(*(_QWORD *)a2 + 432LL))(a2, 0LL);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 883LL;
        goto LABEL_23;
      }
      if ( (v26[0] & 4) == 0
        && (v26[0] & 2) == 0
        && (*(int (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2) < 0 )
      {
        v22 = *(_QWORD *)(a1 + 80);
        if ( !v22 )
        {
          v9 = -2147019873;
          v21 = 2147947423LL;
          v20 = 900LL;
          goto LABEL_24;
        }
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22) >= 0 )
        {
          v23 = (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              903LL,
              (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
              (const char *)(unsigned int)v23);
          }
        }
      }
    }
    wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v32);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    839LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation);
LABEL_40:
  HolographicPositionerTelemetry::ControlGainedForActivation::~ControlGainedForActivation(v32);
  return v9;
}
