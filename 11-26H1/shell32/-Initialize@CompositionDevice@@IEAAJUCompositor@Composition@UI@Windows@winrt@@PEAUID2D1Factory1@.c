/*
 * XREFs of ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1800F1AF8
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800F1800 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F192C (--$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation.c)
 *     ??$as@UICompositorInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800F19BC (--$as@UICompositorInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ??$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGIDevice@@@1@PEAUID3D11Device@@@Z @ 0x1800F1A68 (--$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA-AU-$com_ptr@UIDXGIDevice@@@1@PEAUID3D11De.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F27CC (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CompositionDevice::Initialize(
        __int64 a1,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2,
        __int64 a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 (__fastcall *v8)(__int64, __int64, __int64); // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(__int64, _QWORD, void **); // rdi
  struct IUnknown *v15; // rdx
  void **v16; // rax
  int v17; // ecx
  char v18; // di
  __int64 (__fastcall **v19)(_QWORD, void *, _QWORD **); // rax
  int v20; // eax
  __int64 v22[2]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-19h] BYREF
  _DWORD v26[5]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+6Ch] [rbp+3h]
  int v28; // [rsp+74h] [rbp+Bh]
  __int64 v29; // [rsp+78h] [rbp+Fh]
  int v30; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v22[1] = (__int64)a2;
  v23 = 0LL;
  winrt::impl::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v24,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 24));
  v6 = v24;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v24 + 24LL))(v24, *(_QWORD *)a1, &v23);
  if ( v6 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v24);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v7);
    if ( v23 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v23);
    goto LABEL_36;
  }
  winrt::impl::as<IDXGIDevice,ID3D11Device,0>(v22, (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))v23);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 136LL);
  v9 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v10 = v22[0];
  v11 = v8(a3, v22[0], a1 + 16);
  if ( v11 < 0 )
  {
    v12 = 30LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v11);
    if ( v10 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v22);
    if ( v23 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v23);
    v7 = v11;
    goto LABEL_36;
  }
  winrt::impl::as<Windows::UI::Composition::ICompositorInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v24,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a2);
  v13 = v24;
  v14 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v24 + 40LL);
  v16 = winrt::put_abi((winrt *)(a1 + 72), v15);
  v11 = v14(v13, *(_QWORD *)(a1 + 16), v16);
  if ( v13 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v24);
  if ( v11 < 0 )
  {
    v12 = 35LL;
    goto LABEL_10;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD *))(*v23 + 296LL))(v23);
  v18 = 1;
  if ( v17 > 37376 )
  {
    if ( v17 == 37632 )
    {
      *(_DWORD *)(a1 + 8) = 4096;
    }
    else
    {
      v20 = 0x4000;
      if ( v17 <= 41216 )
        v20 = 0x2000;
      *(_DWORD *)(a1 + 8) = v20;
    }
  }
  else
  {
    v26[0] = 2100;
    v26[1] = 1;
    v26[2] = 1;
    v26[3] = 1;
    v26[4] = 61;
    v27 = 1LL;
    v28 = 0;
    v29 = 8LL;
    v30 = 0;
    v24 = 0LL;
    v19 = (__int64 (__fastcall **)(_QWORD, void *, _QWORD **))*v23;
    v24 = 0LL;
    *(_DWORD *)(a1 + 8) = ((((int (__fastcall *)(_QWORD *, _DWORD *, _QWORD, __int64 *))v19[5])(v23, v26, 0LL, &v24) >> 31) & 0xFFFFF800)
                        + 4096;
    if ( v24 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  LODWORD(v25) = 0;
  if ( (*(int (__fastcall **)(_QWORD *, __int64, _QWORD **))(*v23 + 232LL))(v23, 10LL, &v25) < 0
    || ((unsigned __int8)v25 & 0x20) == 0 )
  {
    v18 = 0;
  }
  *(_BYTE *)(a1 + 12) = v18;
  if ( v10 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v22);
  if ( v23 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v23);
  v7 = 0;
LABEL_36:
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a2);
  return (unsigned int)v7;
}
