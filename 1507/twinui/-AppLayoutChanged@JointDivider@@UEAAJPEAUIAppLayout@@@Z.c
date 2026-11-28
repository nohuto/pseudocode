/*
 * XREFs of ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x1804C5910
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z @ 0x180244624 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z.c)
 *     ?s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18024BD90 (-s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x1804C5BFC (-EnsureWindow@JointDivider@@AEAAJXZ.c)
 *     ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x1804C6030 (-ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC08 (-ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall JointDivider::AppLayoutChanged(JointDivider *this, struct IAppLayout *a2)
{
  enum DEVICE_SCALE_FACTOR v4; // eax
  HFONT GlyphFont; // rax
  void *v6; // rcx
  HFONT v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  enum DEVICE_SCALE_FACTOR v12; // r8d
  unsigned __int16 v13; // ax
  HRESULT v14; // eax
  void *v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  HWND v18; // rcx
  void *ppvOut; // [rsp+40h] [rbp-19h] BYREF
  int v20[2]; // [rsp+48h] [rbp-11h] BYREF
  struct IApplicationView *v21; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v22[8]; // [rsp+58h] [rbp-1h] BYREF
  int X[4]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v24[16]; // [rsp+70h] [rbp+17h] BYREF
  DEVICE_SCALE_FACTOR v25; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  (*(void (__fastcall **)(struct IAppLayout *, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v24);
  v4 = v25;
  if ( v25 != *((_DWORD *)this + 14) )
  {
    *((_DWORD *)this + 14) = v25;
    *((_QWORD *)this + 6) = 0LL;
    GlyphFont = AppBarInvoker::s_LoadGlyphFont(v4);
    v6 = (void *)*((_QWORD *)this + 6);
    v7 = GlyphFont;
    *((_QWORD *)this + 6) = 0LL;
    if ( v6 )
      DeleteObject(v6);
    *((_QWORD *)this + 6) = v7;
  }
  Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)this + 5, a2);
  if ( (*(unsigned int (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)a2 + 80LL))(a2, 2LL) == 1 )
  {
    v8 = JointDivider::EnsureWindow((JointDivider *)((char *)this - 16));
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    *(_QWORD *)v20 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
    v11 = (*(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64, GUID *, int *))(*(_QWORD *)a2 + 96LL))(
            a2,
            0LL,
            2LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            v20);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        (const char *)(unsigned int)v11);
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
      return v9;
    }
    *(_OWORD *)X = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)v20 + 48LL))(*(_QWORD *)v20, 0LL, X);
    if ( SetWindowPos(*((HWND *)this + 3), 0LL, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x54u) )
    {
      v13 = ImmersiveApplicationLayout::ComputeGutterTouchTargeting(
              (ImmersiveApplicationLayout *)(unsigned int)(X[2] - X[0]),
              *((_DWORD *)this + 14),
              v12);
      RegisterTouchHitTestingWindow(*((HWND *)this + 3), (v13 << 16) | 3);
    }
    if ( !(unsigned int)IsPPIEdition() )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      v14 = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              &ppvOut);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x7D,
          (__int64)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
          (const char *)(unsigned int)v14);
LABEL_21:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_22;
      }
      v21 = 0LL;
      v15 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v16 = (*(__int64 (__fastcall **)(void *, _BYTE *, struct IApplicationView **))(*(_QWORD *)v15 + 40LL))(
              v15,
              v22,
              &v21);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 129LL;
LABEL_20:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        goto LABEL_21;
      }
      v16 = JointDivider::ShellTargetChanged(this, v21);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 130LL;
        goto LABEL_20;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    InvalidateRect(*((HWND *)this + 3), 0LL, 1);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v20);
  }
  else
  {
    v18 = (HWND)*((_QWORD *)this + 3);
    if ( v18 )
      ShowWindow(v18, 0);
  }
  return 0LL;
}
