/*
 * XREFs of ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callers:
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIDXGISurface@@UID3D11Texture2D@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAUID3D11Texture2D@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??$try_as@UCompositionAnimation@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionAnimation@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionObject@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionObject@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UICompositionSurface@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositionSurface@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?CreateBrush@?$consume_Windows_UI_Composition_ICompositionEffectFactory@UICompositionEffectFactory@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateDrawingSurface2@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice2@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@AEBW4DirectXPixelFormat@DirectX@563@AEBW4DirectXAlphaMode@8563@@Z
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?GetGraphicsDeviceNoRef@CDesktopManager@@SAJPEAVCGraphicsDeviceGuard@CGraphicsDeviceManager@@PEAPEAUICompositionGraphicsDevice@Composition@UI@Windows@@@Z
 *     ?reset@?$com_ptr_t@UICompositionSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?SetVector2Parameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?Surface@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 *     wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___
 *     wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___
 *     wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___
 */

// Hidden C++ exception states: #wind=39 #try_helpers=1
__int64 __fastcall CFindMyMouseVisual::OnGraphicsDeviceLost(
        CFindMyMouseVisual *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int GraphicsDeviceNoRef; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int v9; // ebx
  CGraphicsDeviceManager *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64); // r9
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64); // r9
  __int64 v25; // rbx
  signed int v26; // eax
  void *v27; // r8
  signed int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, struct IUnknown *, _QWORD, __int64 *); // r15
  struct IUnknown *v31; // rdi
  signed int v32; // eax
  signed int v33; // eax
  signed int v34; // eax
  __int64 *v35; // rax
  __int64 v36; // rbx
  signed int v37; // eax
  int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  const struct D2D_POINT_2F *v46; // r8
  const struct D2D_RECT_F *v47; // r9
  __int64 *v48; // rax
  struct ID2D1Effect *v49; // rbx
  signed int v50; // eax
  int v51; // eax
  int v52; // eax
  __int64 *v53; // rax
  ID2D1DeviceContext *v54; // rbx
  signed int v55; // eax
  int v56; // eax
  __int64 v57; // rbx
  _QWORD *v58; // rax
  _QWORD *v59; // rax
  __int64 v60; // rbx
  signed int v61; // [rsp+40h] [rbp-178h] BYREF
  struct IUnknown *v62; // [rsp+48h] [rbp-170h] BYREF
  __int64 v63; // [rsp+50h] [rbp-168h] BYREF
  ID2D1DeviceContext *v64; // [rsp+58h] [rbp-160h] BYREF
  struct ID2D1Effect *v65; // [rsp+60h] [rbp-158h] BYREF
  __int64 v66; // [rsp+68h] [rbp-150h] BYREF
  __int64 v67; // [rsp+70h] [rbp-148h] BYREF
  __int64 (__fastcall ***v68)(_QWORD, void *, __int64 *); // [rsp+78h] [rbp-140h] BYREF
  __int64 v69; // [rsp+80h] [rbp-138h] BYREF
  __int64 *v70; // [rsp+88h] [rbp-130h] BYREF
  __int64 (__fastcall ***v71)(_QWORD, void *, __int64 *); // [rsp+90h] [rbp-128h] BYREF
  __int64 v72; // [rsp+98h] [rbp-120h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-118h] BYREF
  __int64 *v74; // [rsp+A8h] [rbp-110h] BYREF
  void (__fastcall ***v75)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp-108h] BYREF
  __int64 *v76[2]; // [rsp+B8h] [rbp-100h] BYREF
  char v77; // [rsp+C8h] [rbp-F0h]
  struct ID2D1Effect *v78[2]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v79; // [rsp+E0h] [rbp-D8h] BYREF
  const char *v80; // [rsp+E8h] [rbp-D0h]
  __int64 v81; // [rsp+F0h] [rbp-C8h]
  __m128i v82; // [rsp+F8h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+108h] [rbp-B0h] BYREF
  __m128i v84; // [rsp+118h] [rbp-A0h] BYREF
  _QWORD v85[2]; // [rsp+128h] [rbp-90h]
  __m128i v86; // [rsp+138h] [rbp-80h] BYREF
  _QWORD v87[2]; // [rsp+148h] [rbp-70h]
  _BYTE v88[20]; // [rsp+158h] [rbp-60h] BYREF
  __m128i v89; // [rsp+16Ch] [rbp-4Ch]
  __int64 v90; // [rsp+17Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v62 = 0LL;
  GraphicsDeviceNoRef = CDesktopManager::GetGraphicsDeviceNoRef(
                          (struct CGraphicsDeviceManager::CGraphicsDeviceGuard *)&v72,
                          (struct Windows::UI::Composition::ICompositionGraphicsDevice **)&v62,
                          a3,
                          a4);
  v9 = GraphicsDeviceNoRef;
  if ( GraphicsDeviceNoRef < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)GraphicsDeviceNoRef);
    return v9;
  }
  v70 = 0LL;
  v69 = 0LL;
  v11 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  if ( (int)CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v11, v6, v7, v8) < 0 )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = *((_QWORD *)v11 + 4);
  }
  v15 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v70,
          v12,
          v13,
          v14);
  v17 = (**v16)(v16, &GUID_a44472e1_8dfb_4e60_8492_6e2861c9ca8b, v15);
  v9 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v17);
LABEL_14:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v69);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v70);
    return v9;
  }
  v63 = 0LL;
  v18 = *v70;
  v63 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v18 + 112))(v70, &v63);
  v9 = v19;
  if ( v19 < 0 )
  {
    v20 = 326LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v63);
    goto LABEL_14;
  }
  wil::com_ptr_t<Windows::UI::Composition::ICompositionSurface,wil::err_returncode_policy>::reset(&v69);
  v23 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v69,
          v21,
          v22,
          v63);
  v19 = (**v24)(v24, &GUID_db6f6ddb_ac77_4e88_8253_819df9bbf140, v23);
  v9 = v19;
  if ( v19 < 0 )
  {
    v20 = 327LL;
    goto LABEL_13;
  }
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v63);
  LODWORD(v73) = (int)o_ceilf_0(600.0);
  HIDWORD(v73) = v73;
  v25 = v72;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v72 + 24) + 32LL))(*(_QWORD *)(v72 + 24));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v25 + 72) + 24LL))(*(_QWORD *)(v25 + 72));
  v76[1] = &v72;
  v77 = 1;
  v66 = 0LL;
  LODWORD(v79) = 342;
  v80 = "clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v81 = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*v70 + 32))(v70, 0LL, &v66);
  winrt::check_hresult(&v61, v26, (unsigned int *)&v79);
  v71 = 0LL;
  winrt::copy_from_abi((winrt *)&v71, v62, v27);
  v68 = 0LL;
  *(__int64 *)((char *)v89.m128i_i64 + 4) = 0LL;
  v90 = 0LL;
  *(_QWORD *)v88 = v73;
  *(_QWORD *)&v88[8] = 0x100000001LL;
  *(_DWORD *)&v88[16] = 87;
  v89.m128i_i32[3] = 40;
  v89.m128i_i32[0] = 1;
  LODWORD(v79) = 357;
  v80 = "clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v81 = 0LL;
  v28 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v69 + 40LL))(
          v69,
          v88,
          0LL,
          &v68);
  winrt::check_hresult(&v61, v28, (unsigned int *)&v79);
  v67 = 0LL;
  LODWORD(v79) = 360;
  v80 = "clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v81 = 0LL;
  v29 = v66;
  v30 = *(__int64 (__fastcall **)(__int64, struct IUnknown *, _QWORD, __int64 *))(*(_QWORD *)v66 + 496LL);
  winrt::impl::as<IDXGISurface,ID3D11Texture2D,0>(&v62, v68);
  v31 = v62;
  v32 = v30(v29, v62, 0LL, &v67);
  winrt::check_hresult(&v61, v32, (unsigned int *)&v79);
  if ( v31 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
  }
  v63 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LODWORD(v79) = 364;
  v80 = "clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v81 = 0LL;
  v33 = (*(__int64 (__fastcall **)(__int64, __m128i *, _QWORD, __int64 *))(*(_QWORD *)v66 + 64LL))(
          v66,
          &si128,
          0LL,
          &v63);
  winrt::check_hresult(&v61, v33, (unsigned int *)&v79);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v66 + 592LL))(v66, v67);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 384LL))(v66);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 376LL))(v66, 0LL);
  v82 = _mm_load_si128((const __m128i *)&_xmm);
  (*(void (__fastcall **)(__int64, __m128i *, __int64))(*(_QWORD *)v66 + 168LL))(v66, &v82, v63);
  LODWORD(v79) = 371;
  v80 = "clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v81 = 0LL;
  v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v66 + 392LL))(v66, 0LL, 0LL);
  winrt::check_hresult(&v61, v34, (unsigned int *)&v79);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 592LL))(v66, 0LL);
  if ( v63 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
  }
  LODWORD(v78[0]) = 1;
  v61 = 87;
  v35 = winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
          &v71,
          &v62,
          &v73,
          (unsigned int *)&v61,
          (unsigned int *)v78);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((__int64 *)this + 26, v35);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v63,
    *((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 26));
  v64 = 0LL;
  v62 = 0LL;
  LODWORD(v79) = 385;
  v80 = "clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v81 = 0LL;
  v36 = v63;
  v37 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, ID2D1DeviceContext **, struct IUnknown **))(*(_QWORD *)v63 + 24LL))(
          v63,
          0LL,
          &winrt::impl::guid_v<ID2D1DeviceContext>,
          &v64,
          &v62);
  winrt::check_hresult(&v61, v37, (unsigned int *)&v79);
  v84 = _mm_load_si128((const __m128i *)&_xmm);
  *(float *)v85 = (float)(int)v62;
  *((float *)v85 + 1) = (float)SHIDWORD(v62);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __m128i *))(*(_QWORD *)v64 + 240LL))(v64, &v84);
  if ( v36 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
  }
  v82.m128i_i64[0] = v36;
  v82.m128i_i8[8] = 1;
  v78[0] = 0LL;
  v38 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v64 + 504LL))(
          v64,
          &CLSID_D2D1Shadow,
          v78);
  v39 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      396LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v38);
    if ( v78[0] )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v36 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
LABEL_172:
    v57 = v72;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v72 + 72) + 32LL))(*(_QWORD *)(v72 + 72));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v57 + 24) + 40LL))(*(_QWORD *)(v57 + 24));
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v69);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v70);
    return v39;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v78[0] + 112LL))(
    v78[0],
    0LL,
    v67,
    1LL);
  v61 = 2;
  v40 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, signed int *, int))(*(_QWORD *)v78[0] + 72LL))(
          v78[0],
          2LL,
          0LL,
          &v61,
          4);
  v39 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      398LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v40);
    if ( v78[0] )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v36 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v41 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __m128i *, int))(*(_QWORD *)v78[0] + 72LL))(
          v78[0],
          1LL,
          0LL,
          &si128,
          16);
  v39 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v41);
    if ( v78[0] )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v36 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  v61 = 1101004800;
  v42 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, signed int *, int))(*(_QWORD *)v78[0] + 72LL))(
          v78[0],
          0LL,
          0LL,
          &v61,
          4);
  v39 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      401LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v42);
    if ( v78[0] )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v36 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  v65 = 0LL;
  v43 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v64 + 504LL))(
          v64,
          &CLSID_D2D1Composite,
          &v65);
  v39 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      404LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v43);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    if ( v78[0] )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v36 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  v61 = 5;
  v44 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, signed int *, int))(*(_QWORD *)v65 + 72LL))(
          v65,
          0LL,
          0LL,
          &v61,
          4);
  v39 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      405LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v44);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    if ( v78[0] )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v36 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  ID2D1Effect::SetInputEffect(v65, v45, v78[0]);
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64, __int64, __int64))(*(_QWORD *)v65 + 112LL))(v65, 1LL, v67, 1LL);
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v64 + 376LL))(v64, 0LL);
  ID2D1DeviceContext::DrawImage(v64, v65, v46, v47);
  if ( v65 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
  }
  if ( v78[0] )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
  }
  wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_35_::_lambda_2___(v82.m128i_i64);
  if ( v64 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
  }
  if ( v36 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
  }
  winrt::impl::try_as<winrt::Windows::UI::Composition::ICompositionSurface,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v62,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 26));
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
    (__int64 **)this + 27,
    (__int64 *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  v61 = 1;
  LODWORD(v78[0]) = 87;
  v48 = winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
          &v71,
          &v62,
          &v73,
          (unsigned int *)v78,
          (unsigned int *)&v61);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((__int64 *)this + 31, v48);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v78,
    *((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 31));
  v64 = 0LL;
  v62 = 0LL;
  v84.m128i_i32[0] = 424;
  v84.m128i_i64[1] = (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v85[0] = 0LL;
  v49 = v78[0];
  v50 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, void *, ID2D1DeviceContext **, struct IUnknown **))(*(_QWORD *)v78[0] + 24LL))(
          v78[0],
          0LL,
          &winrt::impl::guid_v<ID2D1DeviceContext>,
          &v64,
          &v62);
  winrt::check_hresult(&v61, v50, (unsigned int *)&v84);
  v86 = _mm_load_si128((const __m128i *)&_xmm);
  *(float *)v87 = (float)(int)v62;
  *((float *)v87 + 1) = (float)SHIDWORD(v62);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __m128i *))(*(_QWORD *)v64 + 240LL))(v64, &v86);
  if ( v49 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v49 + 8LL))(v49);
  }
  si128.m128i_i64[0] = (__int64)v49;
  si128.m128i_i8[8] = 1;
  v63 = 0LL;
  *(_DWORD *)v88 = 0;
  *(_OWORD *)&v88[4] = xmmword_1801078E0;
  v89 = _mm_load_si128((const __m128i *)&_xmm);
  LODWORD(v90) = 0;
  v51 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _BYTE *, __int64))(*(_QWORD *)v64 + 72LL))(v64, v88, 2LL);
  v39 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v51);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___(si128.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v49 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  v80 = 0LL;
  v79 = 0x4396000043960000LL;
  v81 = 0x4396000043960000LL;
  v65 = 0LL;
  v52 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, __int64 *, _QWORD, __int64, struct ID2D1Effect **, __int64 *))(*(_QWORD *)v64 + 88LL))(
          v64,
          &v79,
          0LL,
          v63,
          &v65,
          &v63);
  v39 = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      447LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v52);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___(si128.m128i_i64);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v49 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v64 + 376LL))(v64, 0LL);
  (*(void (__fastcall **)(ID2D1DeviceContext *, __int64))(*(_QWORD *)v64 + 624LL))(v64, 1LL);
  v82.m128i_i64[0] = v79;
  v82.m128i_i64[1] = v81;
  (*(void (__fastcall **)(ID2D1DeviceContext *, __m128i *, struct ID2D1Effect *))(*(_QWORD *)v64 + 168LL))(
    v64,
    &v82,
    v65);
  if ( v65 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
  }
  if ( v63 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
  }
  wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_78_::_lambda_3___(si128.m128i_i64);
  if ( v64 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
  }
  if ( v49 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v78);
  }
  v61 = 1;
  LODWORD(v78[0]) = 87;
  v53 = winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
          &v71,
          &v62,
          &v73,
          (unsigned int *)v78,
          (unsigned int *)&v61);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((__int64 *)this + 32, v53);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v64,
    *((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 32));
  v65 = 0LL;
  v62 = 0LL;
  v86.m128i_i32[0] = 465;
  v86.m128i_i64[1] = (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp";
  v87[0] = 0LL;
  v54 = v64;
  v55 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, void *, struct ID2D1Effect **, struct IUnknown **))(*(_QWORD *)v64 + 24LL))(
          v64,
          0LL,
          &winrt::impl::guid_v<ID2D1DeviceContext>,
          &v65,
          &v62);
  winrt::check_hresult(&v61, v55, (unsigned int *)&v86);
  v84 = _mm_load_si128((const __m128i *)&_xmm);
  *(float *)v85 = (float)(int)v62;
  *((float *)v85 + 1) = (float)SHIDWORD(v62);
  (*(void (__fastcall **)(struct ID2D1Effect *, __m128i *))(*(_QWORD *)v65 + 240LL))(v65, &v84);
  if ( v54 )
  {
    (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v54 + 8LL))(v54);
  }
  si128.m128i_i64[0] = (__int64)v54;
  si128.m128i_i8[8] = 1;
  v63 = 0LL;
  v82 = _mm_load_si128((const __m128i *)&_xmm);
  v56 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __m128i *, _QWORD, __int64 *))(*(_QWORD *)v65 + 64LL))(
          v65,
          &v82,
          0LL,
          &v63);
  v39 = v56;
  if ( v56 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      475LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v56);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
    }
    wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___(si128.m128i_i64);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    if ( v54 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
    }
    if ( v68 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    goto LABEL_172;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD))(*(_QWORD *)v65 + 376LL))(v65, 0LL);
  *(__m128i *)v78 = _mm_load_si128((const __m128i *)&_xmm);
  (*(void (__fastcall **)(struct ID2D1Effect *, struct ID2D1Effect **, __int64))(*(_QWORD *)v65 + 168LL))(v65, v78, v63);
  if ( v63 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v63);
  }
  wil::details::lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___::_lambda_call__CFindMyMouseVisual::OnGraphicsDeviceLost_::_93_::_lambda_4___(si128.m128i_i64);
  if ( v65 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
  }
  if ( v54 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 23,
    v76);
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectFactory<winrt::Windows::UI::Composition::ICompositionEffectFactory>::CreateBrush(
    (__int64 **)this + 29,
    &v74);
  winrt::impl::try_as<winrt::Windows::UI::Composition::ICompositionSurface,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v63,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 31));
  v58 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          v76,
          &v65,
          &v63);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v62,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))*v58);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v86, L"gradient");
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    &v74,
    v86.m128i_i64,
    (__int64 *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v65);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v63);
  winrt::impl::try_as<winrt::Windows::UI::Composition::ICompositionSurface,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v63,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 32));
  v59 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          v76,
          &v65,
          &v63);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v62,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))*v59);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v86, L"cutout");
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    &v74,
    v86.m128i_i64,
    (__int64 *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v65);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v63);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v62,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))v74);
  winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
    (__int64 **)this + 28,
    (__int64 *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 30, (__int64 *)&v74);
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)&v86,
    L"Matrix3x2.CreateFromScale(Vector2(content.Scale.X, content.Scale.Y), center)");
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    v76,
    &v75,
    &v86);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionObject,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v62,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 24));
  winrt::param::hstring::hstring((winrt::param::hstring *)&v84, L"content");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetReferenceParameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v75,
    &v84,
    &v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  v62 = (struct IUnknown *)0x4396000043960000LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v84, L"center");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetVector2Parameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v75,
    &v84,
    (unsigned int *)&v62);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v62,
    v75);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v86, L"cutoutTransform.TransformMatrix");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 30,
    &v86,
    &v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v62);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v75);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v74);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v76);
  if ( v67 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v67);
  }
  if ( v68 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v68);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v71);
  if ( v66 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
  }
  v60 = v72;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v72 + 72) + 32LL))(*(_QWORD *)(v72 + 72));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v60 + 24) + 40LL))(*(_QWORD *)(v60 + 24));
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v69);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>((__int64 *)&v70);
  return 0LL;
}
