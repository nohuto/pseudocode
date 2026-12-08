/*
 * XREFs of ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 * Callers:
 *     ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callees:
 *     ??$query_to@UID3D11Device4@@@?$com_ptr_t@UID3D11Device@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUID3D11Device4@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
HRESULT __fastcall CGraphicsDeviceManager::InitializeGraphicsDeviceType(
        CGraphicsDeviceManager *this,
        enum D3D_DRIVER_TYPE a2)
{
  ID3D11Device **ppDevice; // rsi
  HRESULT result; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64); // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  HRESULT v13; // ebx
  __int64 v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64); // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, GUID *, __int64); // rdi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 (__fastcall *v25)(__int64, GUID *, __int64); // r9
  __int64 v26; // r10
  int v27; // eax
  void *v28; // rdx
  __int64 v29; // rdx
  void *v30; // rdx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rdx
  _QWORD *v34; // rdi
  void **v35; // rax
  HRESULT Factory; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64); // r9
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, __int64, char *); // rbx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 (__fastcall *v47)(__int64, GUID *, __int64); // r9
  __int64 v48; // r10
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 (__fastcall ***v53)(_QWORD, GUID *, __int64); // r9
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rbx
  __int64 (__fastcall *v57)(__int64, _QWORD, char *); // rdi
  __int64 v58; // rbx
  __int64 (__fastcall *v59)(__int64, _QWORD, char *); // rsi
  int v60; // eax
  __int64 v61; // [rsp+50h] [rbp-20h] BYREF
  __int64 v62; // [rsp+58h] [rbp-18h] BYREF
  __int64 v63; // [rsp+60h] [rbp-10h] BYREF
  __int64 v64; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v67; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v68; // [rsp+C8h] [rbp+58h] BYREF

  pFeatureLevel = 0;
  ppDevice = (ID3D11Device **)((char *)this + 64);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 8);
  result = D3D11CreateDevice(0LL, a2, 0LL, 0x20u, 0LL, 0, 7u, ppDevice, &pFeatureLevel, 0LL);
  if ( result >= 0 )
  {
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 9);
    v8 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)this + 72,
           v6,
           v7,
           *ppDevice);
    v10 = (**v9)(v9, &GUID_9b7e4e00_342c_4106_a19f_4f2704f689f0, v8);
    v13 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        121LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v10);
      return v13;
    }
    v63 = 0LL;
    v14 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v63,
            v11,
            v12,
            *ppDevice);
    v16 = (**v15)(v15, &GUID_77db970f_6276_48ba_ba28_070143b4392c, v14);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 124LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_46:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v63);
      return v13;
    }
    v18 = v63;
    v19 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v63 + 48LL);
    wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset((__int64 *)this + 5);
    v20 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)this + 40);
    v16 = v19(v18, &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0, v20);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 127LL;
      goto LABEL_9;
    }
    v67 = 0LL;
    v23 = *(_QWORD *)(**((_QWORD **)this + 5) + 48LL);
    v67 = 0LL;
    v24 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v67,
            v21,
            v22,
            v23);
    v27 = v25(v26, &GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, v24);
    v13 = v27;
    if ( v27 < 0 )
    {
      v29 = 130LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v27);
LABEL_45:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v67);
      goto LABEL_46;
    }
    wil::details::ResetEvent(*((wil::details **)this + 10), v28);
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v67 + 240LL))(
            v67,
            *((_QWORD *)this + 10),
            (char *)this + 112);
    v13 = v27;
    if ( v27 < 0 )
    {
      v29 = 133LL;
      goto LABEL_12;
    }
    wil::details::ResetEvent(*((wil::details **)this + 11), v30);
    v68 = 0LL;
    v32 = wil::com_ptr_t<ID3D11Device,wil::err_returncode_policy>::query_to<ID3D11Device4>(ppDevice, (__int64)&v68, v31);
    v13 = v32;
    if ( v32 < 0 )
    {
      v33 = 137LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v32);
LABEL_44:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v68);
      goto LABEL_45;
    }
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v68 + 520LL))(
            v68,
            *((_QWORD *)this + 11),
            (char *)this + 116);
    v13 = v32;
    if ( v32 < 0 )
    {
      v33 = 138LL;
      goto LABEL_17;
    }
    v34 = (_QWORD *)((char *)this + 16);
    if ( !*((_QWORD *)this + 2) )
    {
      *v34 = 0LL;
      v35 = (void **)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)this + 16);
      Factory = D2D1CreateFactory(
                  D2D1_FACTORY_TYPE_MULTI_THREADED,
                  &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                  0LL,
                  v35);
      v13 = Factory;
      if ( Factory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          142LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
          (const char *)(unsigned int)Factory);
        if ( v68 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
        }
        if ( v67 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
        }
        if ( v63 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        }
        return v13;
      }
    }
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 3);
    v39 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)this + 24,
            v37,
            v38,
            *v34);
    v32 = (**v40)(v40, &GUID_31e6e7bc_e0ff_4d46_8c64_a0a8c41c15d3, v39);
    v13 = v32;
    if ( v32 < 0 )
    {
      v33 = 145LL;
      goto LABEL_17;
    }
    v41 = *v34;
    v42 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v41 + 136LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 4);
    v32 = v42(v41, v63, (char *)this + 32);
    v13 = v32;
    if ( v32 < 0 )
    {
      v33 = 147LL;
      goto LABEL_17;
    }
    v61 = 0LL;
    v45 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
    v61 = 0LL;
    v46 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v61,
            v43,
            v44,
            v45);
    v49 = v47(v48, &GUID_25297d5c_3ad4_4c9c_b5cf_e36a38512330, v46);
    v13 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        150LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v49);
LABEL_43:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v61);
      goto LABEL_44;
    }
    v62 = 0LL;
    v52 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
            (__int64)&v62,
            v50,
            v51,
            v61);
    v54 = (**v53)(v53, &GUID_75f6468d_1b8e_447c_9bc6_75fea80b5b25, v52);
    v13 = v54;
    if ( v54 < 0 )
    {
      v55 = 153LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v55,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v54);
LABEL_42:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v62);
      goto LABEL_43;
    }
    v56 = v62;
    v57 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v62 + 56LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 6);
    v54 = v57(v56, *((_QWORD *)this + 4), (char *)this + 48);
    v13 = v54;
    if ( v54 < 0 )
    {
      v55 = 154LL;
      goto LABEL_37;
    }
    v64 = 0LL;
    v58 = v61;
    v59 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v61 + 40LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset((__int64 *)this + 7);
    v60 = v59(v58, *((_QWORD *)this + 6), (char *)this + 56);
    v13 = v60;
    if ( v60 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        157LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
        (const char *)(unsigned int)v60);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v64);
      goto LABEL_42;
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    if ( v68 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
    }
    if ( v67 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    if ( v63 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    return 0;
  }
  return result;
}
