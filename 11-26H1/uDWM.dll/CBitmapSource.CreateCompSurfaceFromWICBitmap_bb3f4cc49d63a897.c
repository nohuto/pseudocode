/*
 * XREFs of ?CreateCompSurfaceFromWICBitmap@CBitmapSource@@SAJPEAUIWICBitmapSource@@PEAPEAUIDCompositionSurface@@@Z
 * Callers:
 *     ?GetCompSurface@CBitmapSource@@QEAAJPEAPEAUIDCompositionSurface@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SimulateDeviceLost@CGraphicsDeviceManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBitmapSource::CreateCompSurfaceFromWICBitmap(
        struct IWICBitmapSource *a1,
        struct IDCompositionSurface **a2,
        __int64 a3,
        const char *a4)
{
  CGraphicsDeviceManager *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, __int64, int, struct IDCompositionSurface **); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, GUID *, __int64, int *); // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  CGraphicsDeviceManager *v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  CGraphicsDeviceManager *v23; // rbx
  CGraphicsDeviceManager *v25; // rbx
  int v26; // eax
  struct IDCompositionSurface *v27; // rax
  struct IDCompositionSurface *v28; // [rsp+40h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h] BYREF
  int v30; // [rsp+50h] [rbp-29h] BYREF
  int v31; // [rsp+54h] [rbp-25h] BYREF
  __int64 v32; // [rsp+58h] [rbp-21h] BYREF
  CGraphicsDeviceManager *v33; // [rsp+60h] [rbp-19h] BYREF
  int v34[2]; // [rsp+68h] [rbp-11h] BYREF
  CGraphicsDeviceManager **v35; // [rsp+70h] [rbp-9h]
  __int64 *v36; // [rsp+78h] [rbp-1h]
  char v37; // [rsp+80h] [rbp+7h]
  __int64 v38; // [rsp+88h] [rbp+Fh]
  float v39; // [rsp+90h] [rbp+17h]
  float v40; // [rsp+94h] [rbp+1Bh]
  float v41[4]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v28 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v6 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  v7 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v6, (__int64)a2, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      112LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v7);
    v9 = v8;
    v10 = 457LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
      (const char *)v9);
    goto LABEL_34;
  }
  if ( g_simulateDeviceLost )
  {
    CGraphicsDeviceManager::SimulateDeviceLost(v6);
  }
  v33 = v6;
  v11 = *((_QWORD *)v6 + 6);
  v30 = 0;
  v31 = 0;
  v12 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))a1->lpVtbl->GetSize)(a1, &v30, &v31);
  v8 = v12;
  if ( v12 < 0 )
  {
    v10 = 461LL;
LABEL_7:
    v9 = (unsigned int)v12;
    goto LABEL_8;
  }
  v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, struct IDCompositionSurface **))(*(_QWORD *)v11 + 24LL);
  v28 = 0LL;
  v12 = v13(v11, (unsigned int)v30, (unsigned int)v31, 87LL, 1, &v28);
  v8 = v12;
  if ( v12 < 0 )
  {
    v10 = 467LL;
    goto LABEL_7;
  }
  *(_QWORD *)v34 = 0LL;
  v14 = (__int64)v28;
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64, int *))(*(_QWORD *)v28 + 24LL);
  v16 = v29;
  v29 = 0LL;
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v29);
  v12 = v15(v14, 0LL, &GUID_e8f7fe7a_191c_466d_ad95_975678bda998, v17, v34);
  v8 = v12;
  if ( v12 < 0 )
  {
    v10 = 471LL;
    goto LABEL_7;
  }
  v18 = v33;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v33 + 3) + 32LL))(*((_QWORD *)v33 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v18 + 9) + 24LL))(*((_QWORD *)v18 + 9));
  v35 = &v33;
  v36 = (__int64 *)&v28;
  v37 = 1;
  v19 = v29;
  v20 = v32;
  v32 = 0LL;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, __int64 *))(*(_QWORD *)v19 + 40LL))(
          v19,
          a1,
          0LL,
          &v32);
  v22 = v21;
  if ( v21 >= 0 )
  {
    v41[0] = (float)v34[0];
    v41[1] = (float)v34[1];
    v41[2] = (float)v30 + (float)v34[0];
    v41[3] = (float)v31 + (float)v34[1];
    v38 = 0LL;
    v39 = (float)v30;
    v40 = (float)v31;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 624LL))(v29, 1LL);
    (*(void (__fastcall **)(__int64, __int64, float *))(*(_QWORD *)v29 + 208LL))(v29, v32, v41);
    v25 = v33;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v33 + 9) + 32LL))(*((_QWORD *)v33 + 9));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v25 + 3) + 40LL))(*((_QWORD *)v25 + 3));
    v37 = 0;
    v26 = (*(__int64 (__fastcall **)(struct IDCompositionSurface *))(*(_QWORD *)v28 + 32LL))(v28);
    v8 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        509LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
        (const char *)(unsigned int)v26);
      if ( v32 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      if ( v29 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      if ( v28 )
      {
        (*(void (__fastcall **)(struct IDCompositionSurface *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      return v8;
    }
    v27 = v28;
    v28 = 0LL;
    *a2 = v27;
    v8 = 0;
LABEL_34:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v32);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v29);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v28);
    return v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    480LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\bitmapsource.cpp",
    (const char *)(unsigned int)v21);
  v23 = v33;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v33 + 9) + 32LL))(*((_QWORD *)v33 + 9));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v23 + 3) + 40LL))(*((_QWORD *)v23 + 3));
  (*(void (__fastcall **)(struct IDCompositionSurface *))(*(_QWORD *)v28 + 32LL))(v28);
  if ( v32 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  if ( v29 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  if ( v28 )
  {
    (*(void (__fastcall **)(struct IDCompositionSurface *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v22;
}
