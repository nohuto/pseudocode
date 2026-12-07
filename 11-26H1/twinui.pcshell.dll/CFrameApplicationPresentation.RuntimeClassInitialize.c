/*
 * XREFs of ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCFrameApplicationPresentation@@V1@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCFrameApplicationPresentation@@AEAPEBGAEAKAEA_NAEAPEAUIIAMServiceProvider@@AEAPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@Initialization@CFramePresentationTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d2f504444b1331544961ef61763d2cb7_::_lambda_d2f504444b1331544961ef61763d2cb7_
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_d2f504444b1331544961ef61763d2cb7___
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CFrameApplicationPresentation::RuntimeClassInitialize(
        CFrameApplicationPresentation *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        char a4,
        struct IIAMServiceProvider *a5,
        struct IImmersiveApplicationInternal *a6)
{
  __int64 (__fastcall *v10)(struct IIAMServiceProvider *, GUID *, GUID *, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const unsigned __int16 *, _QWORD, struct IIAMServiceProvider **); // rdi
  __int64 v14; // rbx
  HWND v15; // rcx
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 (__fastcall *v23)(struct IIAMServiceProvider *, SID *, GUID *, char *); // rdi
  __int64 v24; // [rsp+20h] [rbp-E0h]
  bool v25[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 pvAttribute; // [rsp+38h] [rbp-C8h] BYREF
  struct IIAMServiceProvider *v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  struct IIAMServiceProvider *v29; // [rsp+50h] [rbp-B0h] BYREF
  HWND hwnd[3]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v31[32]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v32[42]; // [rsp+90h] [rbp-70h] BYREF

  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v32,
    (__int64)"Initialization");
  v32[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::Initialization::`vftable';
  CFramePresentationTelemetry::Initialization::StartActivity((CFramePresentationTelemetry::Initialization *)v32, a2);
  *((_BYTE *)this + 53) = a4;
  hwnd[1] = (HWND)a5;
  if ( a5 )
  {
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 8LL))(a5);
  }
  v28 = 0LL;
  v10 = *(__int64 (__fastcall **)(struct IIAMServiceProvider *, GUID *, GUID *, __int64 *))(*(_QWORD *)a5 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v11 = v10(a5, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &GUID_88b25c81_171b_48b0_91d6_c75846bcf035, &v28);
  if ( v11 >= 0 )
  {
    v27 = 0LL;
    v12 = v28;
    v13 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, struct IIAMServiceProvider **))(*(_QWORD *)v28 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v11 = v13(v12, a2, a3, &v27);
    if ( v11 < 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
        && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
      {
        WPP_SF_Sd(
          *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
          0xAu,
          &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
          a2,
          a3);
      }
    }
    else
    {
      hwnd[0] = 0LL;
      v11 = (*(__int64 (__fastcall **)(struct IIAMServiceProvider *, HWND *))(*(_QWORD *)v27 + 24LL))(v27, hwnd);
      if ( v11 >= 0 )
      {
        if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
        {
          LODWORD(pvAttribute) = 0;
          if ( DwmGetWindowAttribute(hwnd[0], 0xEu, &pvAttribute, 4u) >= 0 )
          {
            *((_BYTE *)this + 52) = (pvAttribute & 2) == 0;
          }
        }
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)this + 77,
                (__int64)a2,
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v11 >= 0 )
        {
          v14 = (__int64)v27;
          if ( *((struct IIAMServiceProvider **)this + 15) != v27 )
          {
            v29 = v27;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
            v29 = (struct IIAMServiceProvider *)*((_QWORD *)this + 15);
            *((_QWORD *)this + 15) = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          }
          v15 = hwnd[0];
          *((HWND *)this + 16) = hwnd[0];
          *((_QWORD *)this + 80) = a6;
          GetWindowBand((__int64)v15, (__int64)this + 212);
          v29 = a5;
          if ( a5 )
          {
            (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 8LL))(a5);
          }
          v25[0] = 0;
          pvAttribute = 0LL;
          v16 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 80);
          v17 = **v16;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pvAttribute);
          if ( v17(v16, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &pvAttribute) >= 0 )
          {
            v25[0] = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)pvAttribute + 328LL))(
                       pvAttribute,
                       6LL) == 0;
          }
          v18 = lambda_d2f504444b1331544961ef61763d2cb7_::_lambda_d2f504444b1331544961ef61763d2cb7_(
                  (__int64)v31,
                  (__int64)this,
                  (__int64 *)&v29,
                  v25);
          v11 = CFrameApplicationPresentation::_AddTaskToQueue__lambda_d2f504444b1331544961ef61763d2cb7___(this, v18);
          v19 = pvAttribute;
          if ( pvAttribute )
          {
            pvAttribute = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          if ( a5 )
          {
            (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 16LL))(a5);
          }
        }
      }
    }
    v20 = (__int64)v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v11 >= 0 )
    {
      v23 = *(__int64 (__fastcall **)(struct IIAMServiceProvider *, SID *, GUID *, char *))(*(_QWORD *)a5 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 81);
      v11 = v23(
              a5,
              &SID_ImmersiveApplicationManagerPriv,
              &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
              (char *)this + 648);
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    LODWORD(v24) = a3;
    WPP_SF_Sdd(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0xBu,
      &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
      a2,
      v24,
      *((_DWORD *)this + 12));
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v32, v11);
  v21 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)a5 + 16LL))(a5);
  v32[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::Initialization::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v32);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v32);
  return (unsigned int)v11;
}
