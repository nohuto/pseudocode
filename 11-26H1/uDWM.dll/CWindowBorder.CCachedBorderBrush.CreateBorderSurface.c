/*
 * XREFs of ?CreateBorderSurface@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 * Callers:
 *     ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CombineWithGeometry@ID2D1Geometry@@QEBAJPEAU1@W4D2D1_COMBINE_MODE@@PEBUD2D_MATRIX_3X2_F@@PEAUID2D1SimplifiedGeometrySink@@@Z
 *     ?CreateCompatibleRenderTarget@ID2D1RenderTarget@@QEAAJUD2D_SIZE_F@@PEAPEAUID2D1BitmapRenderTarget@@@Z
 *     ?CreateSolidColorBrush@ID2D1RenderTarget@@QEAAJAEBU_D3DCOLORVALUE@@PEAPEAUID2D1SolidColorBrush@@@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?GetShadowParameters@CWindowBorder@@CAXW4ShadowStyle@1@HPEAM111@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SimulateDeviceLost@CGraphicsDeviceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall CWindowBorder::CCachedBorderBrush::CreateBorderSurface(
        float a1,
        __int64 a2,
        const struct _D3DCOLORVALUE *a3,
        const char *a4,
        int a5,
        __int64 *a6)
{
  int v6; // r12d
  int v8; // r14d
  CGraphicsDeviceManager *v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  float v13; // xmm10_4
  float v14; // xmm8_4
  float v15; // xmm7_4
  __m128 v16; // xmm6
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64); // r9
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r10
  __int64 (__fastcall *v25)(__int64, _QWORD, GUID *, __int64, int *); // r11
  int v26; // eax
  CGraphicsDeviceManager *v27; // rbx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  ID2D1RenderTarget *v31; // rbx
  __int64 (__fastcall *v32)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **); // rdi
  struct ID2D1Effect *v33; // rcx
  int v34; // eax
  __int64 v35; // rax
  int v36; // eax
  float v37; // xmm8_4
  __int64 *v38; // rbx
  int v39; // eax
  int v40; // edi
  __m128 v41; // xmm2
  __m128 v42; // xmm2
  __int64 v43; // rax
  int v44; // eax
  unsigned int v45; // edi
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // rax
  int v49; // eax
  enum D2D1_COMBINE_MODE v50; // r8d
  const struct D2D_MATRIX_3X2_F *v51; // r9
  int v52; // eax
  int v53; // eax
  const struct D2D_POINT_2F *v54; // r8
  const struct D2D_RECT_F *v55; // r9
  const struct D2D_POINT_2F *v56; // r8
  const struct D2D_RECT_F *v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64); // r9
  int v62; // eax
  __int64 v63; // rax
  ID2D1RenderTarget *v65; // rbx
  __int64 (__fastcall *v66)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **); // rdi
  struct ID2D1Effect *v67; // rcx
  int v68; // eax
  int SolidColorBrush; // eax
  enum D2D1_INTERPOLATION_MODE v70[2]; // [rsp+28h] [rbp-E0h]
  ID2D1RenderTarget *v71; // [rsp+38h] [rbp-D0h] BYREF
  struct ID2D1Effect *v72; // [rsp+40h] [rbp-C8h] BYREF
  struct ID2D1Effect *v73; // [rsp+48h] [rbp-C0h] BYREF
  struct ID2D1BitmapRenderTarget *v74; // [rsp+50h] [rbp-B8h] BYREF
  ID2D1Geometry *v75; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v76; // [rsp+60h] [rbp-A8h] BYREF
  struct ID2D1Geometry *v77; // [rsp+68h] [rbp-A0h] BYREF
  enum D2D1_INTERPOLATION_MODE v78[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v79; // [rsp+78h] [rbp-90h] BYREF
  float v80; // [rsp+80h] [rbp-88h] BYREF
  float v81; // [rsp+84h] [rbp-84h] BYREF
  __int64 *v82[3]; // [rsp+88h] [rbp-80h] BYREF
  char v83; // [rsp+A0h] [rbp-68h]
  __int64 v84; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v85; // [rsp+B0h] [rbp-58h] BYREF
  enum D2D1_COMPOSITE_MODE v86[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-48h] BYREF
  int v88[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int32 v89; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-30h] BYREF
  CGraphicsDeviceManager *v91; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v92[40]; // [rsp+F8h] [rbp-10h]
  __int64 v93; // [rsp+120h] [rbp+18h]
  __int64 v94; // [rsp+128h] [rbp+20h]
  __m128i si128; // [rsp+130h] [rbp+28h] BYREF
  float v96; // [rsp+140h] [rbp+38h]
  float v97; // [rsp+144h] [rbp+3Ch]
  float v98; // [rsp+148h] [rbp+40h] BYREF
  float v99; // [rsp+14Ch] [rbp+44h]
  __m128 v100; // [rsp+150h] [rbp+48h]
  float v101[2]; // [rsp+160h] [rbp+58h] BYREF
  __m128 v102; // [rsp+168h] [rbp+60h]
  _OWORD v103[4]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v104; // [rsp+1B8h] [rbp+B0h]
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v6 = (int)a4;
  v8 = a2;
  v9 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v10 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v9, a2, (__int64)a3, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      305LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)v11);
    return v11;
  }
  if ( g_simulateDeviceLost )
  {
    CGraphicsDeviceManager::SimulateDeviceLost(v9);
  }
  v91 = v9;
  v12 = *((_QWORD *)v9 + 7);
  v80 = 0.0;
  v81 = 0.0;
  v89 = 0;
  v86[0] = D2D1_COMPOSITE_MODE_SOURCE_OVER;
  CWindowBorder::GetShadowParameters(a5, v8, &v80, &v81, &v89, v86);
  v13 = (float)v8 / 96.0;
  v14 = v80;
  v15 = fmaxf((float)((float)(v13 * a1) + 2.0) + (float)((float)(v13 * a1) + 2.0), v80);
  v16 = (__m128)LODWORD(v80);
  v16.m128_f32[0] = (float)(v80 * 2.0) + v15;
  v79 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(
          v12,
          _mm_unpacklo_ps(v16, v16).m128_u64[0],
          87LL,
          1LL,
          &v79);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      329LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v17);
    if ( v79 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
    }
    return v11;
  }
  v85 = 0LL;
  v20 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v85,
          v18,
          v19,
          v79);
  v22 = (**v21)(v21, &GUID_fd04e6e3_fe0c_4c3c_ab19_a07601a576ee, v20);
  v11 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      332LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v22);
LABEL_135:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v85);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v79);
    return v11;
  }
  *(_QWORD *)v88 = 0LL;
  v71 = 0LL;
  v23 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v71);
  v26 = v25(v24, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, v23, v88);
  v11 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      337LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_134;
  }
  v27 = v91;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v91 + 3) + 32LL))(*((_QWORD *)v91 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v27 + 9) + 24LL))(*((_QWORD *)v27 + 9));
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v96 = (float)v88[0];
  v97 = (float)v88[1];
  (*(void (__fastcall **)(ID2D1RenderTarget *, __m128i *))(*(_QWORD *)v71 + 240LL))(v71, &si128);
  v82[0] = (__int64 *)&v71;
  v82[1] = (__int64 *)&v91;
  v82[2] = &v85;
  v83 = 1;
  v73 = 0LL;
  v72 = 0LL;
  v98 = v14;
  v99 = v14;
  v100.m128_f32[0] = v15 + v14;
  v100.m128_f32[1] = v15 + v14;
  v100.m128_f32[2] = v13 * a1;
  v100.m128_f32[3] = v13 * a1;
  if ( !a5 )
  {
    goto LABEL_22;
  }
  v74 = 0LL;
  v28 = ID2D1RenderTarget::CreateCompatibleRenderTarget(
          v71,
          (struct D2D_SIZE_F)*(_OWORD *)&_mm_unpacklo_ps(v16, v16),
          &v74);
  v11 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      364LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v28);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v74);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    goto LABEL_134;
  }
  v84 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v29 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, __m128i *, _QWORD, __int64 *))(*(_QWORD *)v71 + 64LL))(
          v71,
          &si128,
          0LL,
          &v84);
  v11 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      369LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v29);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v84);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v74);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    goto LABEL_134;
  }
  (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *))(*(_QWORD *)v74 + 384LL))(v74);
  si128 = 0LL;
  (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *, __m128i *))(*(_QWORD *)v74 + 376LL))(v74, &si128);
  (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *, float *, __int64))(*(_QWORD *)v74 + 152LL))(v74, &v98, v84);
  v30 = (*(__int64 (__fastcall **)(struct ID2D1BitmapRenderTarget *, _QWORD, _QWORD))(*(_QWORD *)v74 + 392LL))(
          v74,
          0LL,
          0LL);
  v11 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      374LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v30);
    if ( v84 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    if ( v74 )
    {
      (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *))(*(_QWORD *)v74 + 16LL))(v74);
    }
    if ( v72 )
    {
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v72 + 16LL))(v72);
    }
    if ( v73 )
    {
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v73 + 16LL))(v73);
    }
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    if ( v71 )
    {
      (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v71 + 16LL))(v71);
    }
    if ( v85 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    if ( v79 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
    }
    return v11;
  }
  v31 = v71;
  v32 = *(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v71 + 504LL);
  v33 = v73;
  v73 = 0LL;
  if ( v33 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v32(v31, &CLSID_D2D1Shadow, &v73);
  v11 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      377LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v34);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v84);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v74);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    goto LABEL_134;
  }
  v87 = 0LL;
  v35 = *(_QWORD *)v74;
  v87 = 0LL;
  v36 = (*(__int64 (__fastcall **)(struct ID2D1BitmapRenderTarget *, __int64 *))(v35 + 456))(v74, &v87);
  v11 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      380LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v36);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v87);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v84);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v74);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    goto LABEL_134;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v73 + 112LL))(v73, 0LL, v87, 1LL);
  v80 = v14 / 3.0;
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v73 + 72LL))(
    v73,
    0LL,
    0LL,
    &v80,
    4);
  si128.m128i_i64[0] = 0LL;
  si128.m128i_i32[2] = 0;
  si128.m128i_i32[3] = v89;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __m128i *, int))(*(_QWORD *)v73 + 72LL))(
    v73,
    1LL,
    0LL,
    &si128,
    16);
  if ( a5 != 1 )
  {
    v65 = v71;
    v66 = *(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v71 + 504LL);
    v67 = v72;
    v72 = 0LL;
    if ( v67 )
    {
      (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v67 + 16LL))(v67);
    }
    v68 = v66(v65, &CLSID_D2D1Shadow, &v72);
    v11 = v68;
    if ( v68 >= 0 )
    {
      (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v72 + 112LL))(
        v72,
        0LL,
        v87,
        1LL);
      v81 = v81 / 3.0;
      (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, float *, int))(*(_QWORD *)v72 + 72LL))(
        v72,
        0LL,
        0LL,
        &v81,
        4);
      si128.m128i_i64[0] = 0LL;
      si128.m128i_i32[2] = 0;
      si128.m128i_i32[3] = v86[0];
      (*(void (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, __m128i *, int))(*(_QWORD *)v72 + 72LL))(
        v72,
        1LL,
        0LL,
        &si128,
        16);
      goto LABEL_16;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      388LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v68);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v87);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v84);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v74);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
LABEL_134:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v71);
    goto LABEL_135;
  }
LABEL_16:
  if ( v87 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
  }
  if ( v84 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
  }
  if ( v74 )
  {
    (*(void (__fastcall **)(struct ID2D1BitmapRenderTarget *))(*(_QWORD *)v74 + 16LL))(v74);
  }
LABEL_22:
  si128 = 0LL;
  (*(void (__fastcall **)(ID2D1RenderTarget *, __m128i *))(*(_QWORD *)v71 + 376LL))(v71, &si128);
  v37 = v14 * 0.5;
  v99 = v99 - v37;
  v100.m128_f32[1] = v100.m128_f32[1] - v37;
  v75 = 0LL;
  v38 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 16LL);
  v75 = 0LL;
  si128.m128i_i64[0] = 0LL;
  si128.m128i_i32[2] = v16.m128_i32[0];
  si128.m128i_i32[3] = v16.m128_i32[0];
  v39 = (*(__int64 (__fastcall **)(__int64 *, __m128i *, ID2D1Geometry **))(*v38 + 40))(v38, &si128, &v75);
  v40 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      410LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v39);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v75);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
    v83 = 0;
    CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v71);
    v11 = v40;
    goto LABEL_135;
  }
  v41 = (__m128)COERCE_UNSIGNED_INT((float)((v8 + 48) / 96));
  if ( !v6 )
  {
    v41.m128_f32[0] = v41.m128_f32[0] + 1.0;
  }
  v42 = _mm_shuffle_ps(v41, v41, 0);
  v101[0] = v42.m128_f32[0] + v98;
  v101[1] = v42.m128_f32[0] + v99;
  v102 = _mm_sub_ps(v100, v42);
  v77 = 0LL;
  v43 = *v38;
  v77 = 0LL;
  v44 = (*(__int64 (__fastcall **)(__int64 *, float *, struct ID2D1Geometry **))(v43 + 48))(v38, v101, &v77);
  v45 = v44;
  if ( v44 >= 0 )
  {
    v76 = 0LL;
    v46 = *v38;
    v76 = 0LL;
    v47 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v46 + 80))(v38, &v76);
    v11 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        435LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
        (const char *)(unsigned int)v47);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v76);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v77);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v75);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
      v83 = 0;
      CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
    }
    else
    {
      *(_QWORD *)v78 = 0LL;
      v48 = *v76;
      *(_QWORD *)v78 = 0LL;
      v49 = (*(__int64 (__fastcall **)(__int64 *, enum D2D1_INTERPOLATION_MODE *))(v48 + 136))(v76, v78);
      v11 = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          438LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
          (const char *)(unsigned int)v49);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)v78);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v76);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v77);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v75);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
        v83 = 0;
        CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
      }
      else
      {
        *(_QWORD *)v70 = *(_QWORD *)v78;
        v52 = ID2D1Geometry::CombineWithGeometry(v75, v77, v50, v51);
        v11 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            442LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
            (const char *)(unsigned int)v52);
          wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)v78);
          wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v76);
          wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v77);
          wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v75);
          wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
          wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
          v83 = 0;
          CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
        }
        else
        {
          v53 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v78 + 72LL))(*(_QWORD *)v78);
          v11 = v53;
          if ( v53 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              443LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
              (const char *)(unsigned int)v53);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)v78);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v76);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v77);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v75);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
            v83 = 0;
            CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
          }
          else
          {
            si128.m128i_i64[0] = 0LL;
            si128.m128i_i32[2] = v16.m128_i32[0];
            si128.m128i_i32[3] = v16.m128_i32[0];
            v94 = 0LL;
            *(_QWORD *)v92 = v76;
            *(_DWORD *)&v92[8] = 0;
            *(__m128i *)&v92[12] = _mm_load_si128((const __m128i *)&_xmm);
            *(_QWORD *)&v92[28] = 0LL;
            *(_DWORD *)&v92[36] = 1065353216;
            v93 = 0LL;
            v103[0] = si128;
            v103[1] = *(_OWORD *)v92;
            v103[2] = *(_OWORD *)&v92[16];
            v103[3] = *(unsigned __int64 *)&v92[32];
            v104 = 0LL;
            (*(void (__fastcall **)(ID2D1RenderTarget *, _OWORD *, _QWORD))(*(_QWORD *)v71 + 320LL))(v71, v103, 0LL);
            if ( v73 )
            {
              ID2D1DeviceContext::DrawImage(v71, v73, v54, v55);
              if ( v72 )
              {
                si128 = _mm_load_si128((const __m128i *)&_xmm);
                v96 = (float)v88[0];
                v97 = (float)((float)v88[1] - v37) + (float)(v13 + v13);
                (*(void (__fastcall **)(ID2D1RenderTarget *, __m128i *))(*(_QWORD *)v71 + 240LL))(v71, &si128);
                ID2D1DeviceContext::DrawImage(v71, v72, v56, v57);
                si128 = _mm_load_si128((const __m128i *)&_xmm);
                v96 = (float)v88[0];
                v97 = (float)v88[1];
                (*(void (__fastcall **)(ID2D1RenderTarget *, __m128i *))(*(_QWORD *)v71 + 240LL))(v71, &si128);
              }
            }
            if ( a3->a > 0.0 )
            {
              *(_QWORD *)v86 = 0LL;
              SolidColorBrush = ID2D1RenderTarget::CreateSolidColorBrush(v71, a3, (struct ID2D1SolidColorBrush **)v86);
              v11 = SolidColorBrush;
              if ( SolidColorBrush < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  472LL,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
                  (const char *)(unsigned int)SolidColorBrush);
                if ( *(_QWORD *)v86 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v86 + 16LL))(*(_QWORD *)v86);
                }
                if ( *(_QWORD *)v78 )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v78 + 16LL))(*(_QWORD *)v78);
                }
                if ( v76 )
                {
                  (*(void (__fastcall **)(__int64 *))(*v76 + 16))(v76);
                }
                if ( v77 )
                {
                  (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v77 + 16LL))(v77);
                }
                if ( v75 )
                {
                  (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v75 + 16LL))(v75);
                }
                if ( v72 )
                {
                  (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v72 + 16LL))(v72);
                }
                if ( v73 )
                {
                  (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v73 + 16LL))(v73);
                }
                v83 = 0;
                CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
                if ( v71 )
                {
                  (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v71 + 16LL))(v71);
                }
                if ( v85 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
                }
                if ( v79 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                }
                return v11;
              }
              (*(void (__fastcall **)(ID2D1RenderTarget *, float *, _QWORD))(*(_QWORD *)v71 + 152LL))(
                v71,
                &v98,
                *(_QWORD *)v86);
              if ( *(_QWORD *)v86 )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v86 + 16LL))(*(_QWORD *)v86);
              }
            }
            (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v71 + 328LL))(v71);
            v83 = 0;
            CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
            v90 = 0LL;
            v60 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                    (__int64)&v90,
                    v58,
                    v59,
                    v79,
                    *(_QWORD *)v70);
            v62 = (**v61)(v61, &GUID_1527540d_42c7_47a6_a408_668f79a90dfb, v60);
            v11 = v62;
            if ( v62 >= 0 )
            {
              v63 = v90;
              v90 = 0LL;
              *a6 = v63;
              if ( *(_QWORD *)v78 )
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v78 + 16LL))(*(_QWORD *)v78);
              }
              if ( v76 )
              {
                (*(void (__fastcall **)(__int64 *))(*v76 + 16))(v76);
              }
              if ( v77 )
              {
                (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v77 + 16LL))(v77);
              }
              if ( v75 )
              {
                (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v75 + 16LL))(v75);
              }
              if ( v72 )
              {
                (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v72 + 16LL))(v72);
              }
              if ( v73 )
              {
                (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v73 + 16LL))(v73);
              }
              if ( v83 )
              {
                v83 = 0;
                CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
              }
              if ( v71 )
              {
                (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v71 + 16LL))(v71);
              }
              if ( v85 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
              }
              if ( v79 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
              }
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              482LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
              (const char *)(unsigned int)v62);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v90);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)v78);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v76);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v77);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v75);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v72);
            wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v73);
            if ( v83 )
            {
              v83 = 0;
              CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
            }
          }
        }
      }
    }
    goto LABEL_134;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    432LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v44);
  if ( v77 )
  {
    (*(void (__fastcall **)(struct ID2D1Geometry *))(*(_QWORD *)v77 + 16LL))(v77);
  }
  if ( v75 )
  {
    (*(void (__fastcall **)(ID2D1Geometry *))(*(_QWORD *)v75 + 16LL))(v75);
  }
  if ( v72 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v72 + 16LL))(v72);
  }
  if ( v73 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *))(*(_QWORD *)v73 + 16LL))(v73);
  }
  v83 = 0;
  CWindowBorder::CCachedBorderBrush::CreateBorderSurface_::_2_::_lambda_1_::operator()(v82);
  if ( v71 )
  {
    (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v71 + 16LL))(v71);
  }
  if ( v85 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
  }
  if ( v79 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
  }
  return v45;
}
