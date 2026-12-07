/*
 * XREFs of ?UpdateText@CDWriteText@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 * Callees:
 *     ??$GetBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateSolidColorBrush@ID2D1RenderTarget@@QEAAJAEBU_D3DCOLORVALUE@@PEAPEAUID2D1SolidColorBrush@@@Z
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SimulateDeviceLost@CGraphicsDeviceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 *     floorf
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDWriteText::UpdateText(CDWriteText *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int TextLayout; // eax
  int v5; // eax
  float v6; // xmm9_4
  float v7; // xmm10_4
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  __m128 v10; // xmm0
  __m128 v11; // xmm7
  CGraphicsDeviceManager *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64); // r9
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, GUID *, ID2D1RenderTarget **, int *); // rsi
  ID2D1RenderTarget *v26; // rcx
  CGraphicsDeviceManager *v27; // rbx
  int v28; // eax
  int v29; // esi
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  CGraphicsDeviceManager *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rax
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64); // r9
  int v37; // eax
  __int64 **v38; // rcx
  __int64 *v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // r8
  int v43; // eax
  __int64 (*v44)(void); // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64); // r9
  int v49; // eax
  __m128 v50; // xmm0
  int v51; // eax
  __int64 **v53; // rcx
  int v54; // eax
  unsigned __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  CGraphicsDeviceManager *v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // [rsp+38h] [rbp-D0h] BYREF
  ID2D1RenderTarget *v62; // [rsp+40h] [rbp-C8h] BYREF
  __int64 **v63; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+50h] [rbp-B8h] BYREF
  struct ID2D1SolidColorBrush *v65; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+68h] [rbp-A0h] BYREF
  CGraphicsDeviceManager *v68; // [rsp+70h] [rbp-98h] BYREF
  int v69[2]; // [rsp+78h] [rbp-90h] BYREF
  CGraphicsDeviceManager **v70; // [rsp+80h] [rbp-88h]
  __int64 *v71; // [rsp+88h] [rbp-80h]
  char v72; // [rsp+90h] [rbp-78h]
  __int128 v73; // [rsp+98h] [rbp-70h] BYREF
  struct _D3DCOLORVALUE v74; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v76; // [rsp+C8h] [rbp-40h]
  int v77; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v63 = 0LL;
  v2 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush>((__int64)this, (__int64 *)&v63);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v2);
    if ( v63 )
    {
      ((void (__fastcall *)(__int64 **))(*v63)[2])(v63);
    }
    return v3;
  }
  if ( !*((_DWORD *)this + 16) )
  {
    v53 = v63;
    if ( !v63 )
    {
      goto LABEL_55;
    }
    TextLayout = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v63)[13])(v63, 0LL);
    v3 = TextLayout;
    if ( TextLayout >= 0 )
    {
      v53 = v63;
      goto LABEL_55;
    }
    v57 = 102LL;
    goto LABEL_126;
  }
  TextLayout = CDWriteText::CreateTextLayout(this);
  v3 = TextLayout;
  if ( TextLayout < 0 )
  {
    v57 = 110LL;
LABEL_126:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v57,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)TextLayout);
    goto LABEL_123;
  }
  v61 = 0LL;
  v62 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v73 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 28) + 480LL))(*((_QWORD *)this + 28), &v75);
  v3 = v5;
  if ( v5 < 0 )
  {
    v56 = 119LL;
LABEL_129:
    v55 = (unsigned int)v5;
    goto LABEL_121;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 28) + 488LL))(*((_QWORD *)this + 28), &v73);
  v3 = v5;
  if ( v5 < 0 )
  {
    v56 = 120LL;
    goto LABEL_129;
  }
  v6 = floorf(COERCE_FLOAT(v73 ^ _xmm)) - 1.0;
  v7 = floorf(COERCE_FLOAT(DWORD1(v73) ^ _xmm)) - 1.0;
  v8 = (__m128)DWORD2(v73);
  v8.m128_f32[0] = o_ceilf_0(*((float *)&v73 + 2) + *((float *)&v76 + 1));
  v9 = v8;
  v9.m128_f32[0] = (float)(v8.m128_f32[0] + 1.0) - v6;
  v10 = (__m128)HIDWORD(v73);
  v10.m128_f32[0] = o_ceilf_0(*((float *)&v73 + 3) + *((float *)&v76 + 2));
  v11 = v10;
  v12 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v16 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v12, v13, v14, v15);
  v3 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v16);
    v55 = v3;
    v56 = 136LL;
LABEL_121:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v56,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)v55);
LABEL_122:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v62);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v61);
LABEL_123:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v63);
    return v3;
  }
  if ( g_simulateDeviceLost )
  {
    CGraphicsDeviceManager::SimulateDeviceLost(v12);
  }
  v68 = v12;
  v17 = (__int64 *)*((_QWORD *)v12 + 7);
  v64 = 0LL;
  v18 = *v17;
  v64 = 0LL;
  v11.m128_f32[0] = (float)(v10.m128_f32[0] + 1.0) - v7;
  v19 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, __int64))(v18 + 48))(
          v17,
          _mm_unpacklo_ps(v9, v11).m128_u64[0],
          87LL);
  v3 = v19;
  if ( v19 < 0 )
  {
    v58 = 144LL;
LABEL_132:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v58,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v19);
LABEL_141:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v64);
    goto LABEL_122;
  }
  v61 = 0LL;
  v22 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v61,
          v20,
          v21,
          v64);
  v19 = (**v23)(v23, &GUID_fd04e6e3_fe0c_4c3c_ab19_a07601a576ee, v22);
  v3 = v19;
  if ( v19 < 0 )
  {
    v58 = 147LL;
    goto LABEL_132;
  }
  *(_QWORD *)v69 = 0LL;
  v24 = v61;
  v25 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ID2D1RenderTarget **, int *))(*(_QWORD *)v61 + 24LL);
  v26 = v62;
  v62 = 0LL;
  if ( v26 )
  {
    (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v19 = v25(v24, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, &v62, v69);
  v3 = v19;
  if ( v19 < 0 )
  {
    v58 = 155LL;
    goto LABEL_132;
  }
  v65 = 0LL;
  v27 = v68;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v68 + 3) + 32LL))(*((_QWORD *)v68 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v27 + 9) + 24LL))(*((_QWORD *)v27 + 9));
  v70 = &v68;
  v71 = &v61;
  v72 = 1;
  *(struct _D3DCOLORVALUE *)&v74.r = 0LL;
  (*(void (__fastcall **)(ID2D1RenderTarget *, struct _D3DCOLORVALUE *))(*(_QWORD *)v62 + 376LL))(v62, &v74);
  (*(void (__fastcall **)(ID2D1RenderTarget *, __int64))(*(_QWORD *)v62 + 272LL))(v62, 2LL);
  v74.r = (float)*((unsigned __int8 *)this + 448) / 255.0;
  v74.g = (float)*((unsigned __int8 *)this + 449) / 255.0;
  v74.b = (float)*((unsigned __int8 *)this + 450) / 255.0;
  v74.a = 1.0;
  v28 = ID2D1RenderTarget::CreateSolidColorBrush(v62, &v74, &v65);
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      179LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v28);
    v59 = v68;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v68 + 9) + 32LL))(*((_QWORD *)v68 + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v59 + 3) + 40LL))(*((_QWORD *)v59 + 3));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 32LL))(v61);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v65);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v64);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v62);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v61);
    v3 = v29;
    goto LABEL_123;
  }
  v30 = (__m128)COERCE_UNSIGNED_INT((float)v69[0]);
  v30.m128_f32[0] = v30.m128_f32[0] - v6;
  v31 = (__m128)COERCE_UNSIGNED_INT((float)v69[1]);
  v31.m128_f32[0] = v31.m128_f32[0] - v7;
  (*(void (__fastcall **)(ID2D1RenderTarget *, unsigned __int64, _QWORD, struct ID2D1SolidColorBrush *, _DWORD))(*(_QWORD *)v62 + 224LL))(
    v62,
    _mm_unpacklo_ps(v30, v31).m128_u64[0],
    *((_QWORD *)this + 28),
    v65,
    0);
  v32 = v68;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v68 + 9) + 32LL))(*((_QWORD *)v68 + 9));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v32 + 3) + 40LL))(*((_QWORD *)v32 + 3));
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 32LL))(v61);
  v66 = 0LL;
  v35 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v66,
          v33,
          v34,
          v61);
  v37 = (**v36)(v36, &GUID_1527540d_42c7_47a6_a408_668f79a90dfb, v35);
  v3 = v37;
  if ( v37 < 0 )
  {
    v60 = 191LL;
LABEL_140:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v60,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v37);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v66);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v65);
    goto LABEL_141;
  }
  v38 = v63;
  if ( v63 )
  {
    goto LABEL_22;
  }
  v39 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
  v40 = *v39;
  v63 = 0LL;
  v41 = (*(__int64 (__fastcall **)(__int64 *, __int64 ***))(v40 + 184))(v39, &v63);
  v3 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v41);
    if ( v66 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    if ( v65 )
    {
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v65 + 16LL))(v65);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v62 + 16LL))(v62);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    if ( v63 )
    {
      ((void (__fastcall *)(__int64 **))(*v63)[2])(v63);
    }
    return v3;
  }
  v37 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v63)[11])(v63, 0LL);
  v3 = v37;
  if ( v37 < 0 )
  {
    v60 = 198LL;
    goto LABEL_140;
  }
  v37 = ((__int64 (__fastcall *)(__int64 **))(*v63)[15])(v63);
  v3 = v37;
  if ( v37 < 0 )
  {
    v60 = 199LL;
    goto LABEL_140;
  }
  v37 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v63, v42);
  v3 = v37;
  if ( v37 < 0 )
  {
    v60 = 200LL;
    goto LABEL_140;
  }
  v38 = v63;
LABEL_22:
  v43 = ((__int64 (__fastcall *)(__int64 **, __int64))(*v38)[13])(v38, v66);
  v3 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      203LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v43);
    if ( v66 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    if ( v65 )
    {
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v65 + 16LL))(v65);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v62 + 16LL))(v62);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    if ( v63 )
    {
      ((void (__fastcall *)(__int64 **))(*v63)[2])(v63);
    }
    return v3;
  }
  v44 = (__int64 (*)(void))(*v63)[9];
  if ( (*((_BYTE *)this + 36) & 1) != 0 )
  {
    v54 = v44();
    v3 = v54;
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        208LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v54);
      if ( v66 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
      if ( v65 )
      {
        (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v65 + 16LL))(v65);
      }
      if ( v64 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      if ( v62 )
      {
        (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v62 + 16LL))(v62);
      }
      if ( v61 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
      if ( v63 )
      {
        ((void (__fastcall *)(__int64 **))(*v63)[2])(v63);
      }
      return v3;
    }
    goto LABEL_25;
  }
  v37 = v44();
  v3 = v37;
  if ( v37 < 0 )
  {
    v60 = 212LL;
    goto LABEL_140;
  }
LABEL_25:
  v67 = 0LL;
  v47 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v67,
          v45,
          v46,
          v63);
  v49 = (**v48)(v48, &GUID_d27174d5_64f5_4692_9dc7_71b61d7e5880, v47);
  v3 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      217LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v49);
    if ( v67 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    if ( v66 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    if ( v65 )
    {
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v65 + 16LL))(v65);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v62 + 16LL))(v62);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    if ( v63 )
    {
      ((void (__fastcall *)(__int64 **))(*v63)[2])(v63);
    }
    return v3;
  }
  v50 = _mm_xor_ps((__m128)DWORD1(v73), (__m128)(unsigned int)_xmm);
  v50.m128_f32[0] = floorf(v50.m128_f32[0]);
  v50.m128_f32[0] = floorf(
                      (float)(v50.m128_f32[0] - 1.0)
                    + (float)((float)((float)*((int *)this + 17) - *(float *)&v76) * 0.5));
  v51 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v67 + 88LL))(
          v67,
          _mm_unpacklo_ps((__m128)0LL, v50).m128_u64[0]);
  v3 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      221LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v51);
    if ( v67 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    if ( v66 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    if ( v65 )
    {
      (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v65 + 16LL))(v65);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v62 + 16LL))(v62);
    }
    if ( v61 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    if ( v63 )
    {
      ((void (__fastcall *)(__int64 **))(*v63)[2])(v63);
    }
    return v3;
  }
  if ( v67 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  if ( v66 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  }
  if ( v65 )
  {
    (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v65 + 16LL))(v65);
  }
  if ( v64 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  if ( v62 )
  {
    (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v62 + 16LL))(v62);
  }
  if ( v61 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  }
  v53 = v63;
LABEL_55:
  if ( v53 )
  {
    ((void (__fastcall *)(__int64 **))(*v53)[2])(v53);
  }
  return 0LL;
}
