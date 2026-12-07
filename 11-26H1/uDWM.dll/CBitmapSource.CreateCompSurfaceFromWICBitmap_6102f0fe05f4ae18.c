/*
 * XREFs of ?CreateCompSurfaceFromWICBitmap@CBitmapSource@@SAJPEAUIWICBitmapSource@@PEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 * Callers:
 *     ?EnsureNoiseSurfaceBrush@CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUICompositionSurface@Composition@UI@Windows@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SimulateDeviceLost@CGraphicsDeviceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CBitmapSource::CreateCompSurfaceFromWICBitmap(
        struct IWICBitmapSource *a1,
        struct Windows::UI::Composition::ICompositionSurface **a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // ebx
  CGraphicsDeviceManager *v9; // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, unsigned __int64, __int64); // rdi
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64); // r9
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, _QWORD, GUID *, __int64, int *); // rdi
  __int64 v23; // rcx
  __int64 v24; // rax
  CGraphicsDeviceManager *v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edi
  CGraphicsDeviceManager *v30; // rbx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64); // r9
  int v38; // eax
  struct Windows::UI::Composition::ICompositionSurface *v39; // rax
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  CGraphicsDeviceManager *v42; // rbx
  __int64 v43; // [rsp+40h] [rbp-49h] BYREF
  __int64 v44; // [rsp+48h] [rbp-41h] BYREF
  int v45[2]; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::UI::Composition::ICompositionSurface *v46; // [rsp+58h] [rbp-31h] BYREF
  __int64 v47; // [rsp+60h] [rbp-29h] BYREF
  int v48; // [rsp+68h] [rbp-21h] BYREF
  int v49; // [rsp+6Ch] [rbp-1Dh] BYREF
  CGraphicsDeviceManager *v50; // [rsp+70h] [rbp-19h] BYREF
  int v51[2]; // [rsp+78h] [rbp-11h] BYREF
  CGraphicsDeviceManager **v52; // [rsp+80h] [rbp-9h]
  __int64 *v53; // [rsp+88h] [rbp-1h]
  char v54; // [rsp+90h] [rbp+7h]
  __int64 v55; // [rsp+98h] [rbp+Fh]
  float v56; // [rsp+A0h] [rbp+17h]
  float v57; // [rsp+A4h] [rbp+1Bh]
  float v58[4]; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v46 = 0LL;
  *(_QWORD *)v45 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v49 = 0;
  v4 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))a1->lpVtbl->GetSize)(a1, &v48, &v49);
  v8 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      387LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v4);
    return v8;
  }
  v9 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v10 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v9, v5, v6, v7);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v10);
    v40 = v8;
    v41 = 390LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)v40);
LABEL_44:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v47);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v44);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v43);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)v45);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v46);
    return v8;
  }
  if ( g_simulateDeviceLost )
  {
    CGraphicsDeviceManager::SimulateDeviceLost(v9);
  }
  v50 = v9;
  v11 = *((_QWORD *)v9 + 7);
  v12 = *(__int64 (__fastcall **)(__int64, unsigned __int64, __int64))(*(_QWORD *)v11 + 48LL);
  *(_QWORD *)v45 = 0LL;
  v13 = 0LL;
  v13.m128_f32[0] = (float)v48;
  v14 = 0LL;
  v14.m128_f32[0] = (float)v49;
  v15 = v12(v11, _mm_unpacklo_ps(v13, v14).m128_u64[0], 87LL);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      396LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v15);
    return v8;
  }
  v43 = 0LL;
  v18 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v43,
          v16,
          v17,
          *(_QWORD *)v45);
  v20 = (**v19)(v19, &GUID_fd04e6e3_fe0c_4c3c_ab19_a07601a576ee, v18);
  v8 = v20;
  if ( v20 < 0 )
  {
    v41 = 398LL;
LABEL_47:
    v40 = (unsigned int)v20;
    goto LABEL_43;
  }
  *(_QWORD *)v51 = 0LL;
  v21 = v43;
  v22 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64, int *))(*(_QWORD *)v43 + 24LL);
  v23 = v44;
  v44 = 0LL;
  if ( v23 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v44);
  v20 = v22(v21, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, v24, v51);
  v8 = v20;
  if ( v20 < 0 )
  {
    v41 = 402LL;
    goto LABEL_47;
  }
  v25 = v50;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v50 + 3) + 32LL))(*((_QWORD *)v50 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v25 + 9) + 24LL))(*((_QWORD *)v25 + 9));
  v52 = &v50;
  v53 = &v43;
  v54 = 1;
  v26 = v44;
  v27 = v47;
  v47 = 0LL;
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, __int64 *))(*(_QWORD *)v26 + 40LL))(
          v26,
          a1,
          0LL,
          &v47);
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      410LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v28);
    v42 = v50;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v50 + 9) + 32LL))(*((_QWORD *)v50 + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v42 + 3) + 40LL))(*((_QWORD *)v42 + 3));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 32LL))(v43);
    v8 = v29;
    goto LABEL_44;
  }
  v58[0] = (float)v51[0];
  v58[1] = (float)v51[1];
  v58[2] = (float)v51[0] + (float)v48;
  v58[3] = (float)v51[1] + (float)v49;
  v55 = 0LL;
  v56 = (float)v48;
  v57 = (float)v49;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v44 + 624LL))(v44, 1LL);
  (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v44 + 208LL))(v44, v47, v58);
  v30 = v50;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v50 + 9) + 32LL))(*((_QWORD *)v50 + 9));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v30 + 3) + 40LL))(*((_QWORD *)v30 + 3));
  v54 = 0;
  v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 32LL))(v43);
  v8 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      439LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v31);
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( v44 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( *(_QWORD *)v45 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v45 + 16LL))(*(_QWORD *)v45);
    }
    if ( v46 )
    {
      (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    return v8;
  }
  v35 = (__int64)v46;
  v46 = 0LL;
  if ( v35 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v46,
          v32,
          v33,
          *(_QWORD *)v45);
  v38 = (**v37)(v37, &GUID_1527540d_42c7_47a6_a408_668f79a90dfb, v36);
  v8 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)(unsigned int)v38);
    goto LABEL_44;
  }
  v39 = v46;
  v46 = 0LL;
  *a2 = v39;
  if ( v47 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  if ( v44 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
  }
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( *(_QWORD *)v45 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v45 + 16LL))(*(_QWORD *)v45);
  }
  if ( v46 )
  {
    (*(void (__fastcall **)(struct Windows::UI::Composition::ICompositionSurface *))(*(_QWORD *)v46 + 16LL))(v46);
  }
  return 0LL;
}
