/*
 * XREFs of ?_EnsureViewSizeConstraints@CAppLayoutOperation@@IEAAJXZ
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 * Callees:
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayoutOperation::_EnsureViewSizeConstraints(CAppLayoutOperation *this)
{
  struct IUnknown *v2; // rcx
  struct IUnknown *v3; // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, struct IUnknown *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD); // rdi
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, GUID *, __int64 *); // rdi
  __int64 *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rsi
  int (__fastcall *v14)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, __int64, GUID *, __int64 *); // rdi
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, __int64, GUID *, __int64 *); // rdi
  int ViewFullScreen; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r15d
  int v21; // r14d
  int v22; // esi
  enum DEVICE_SCALE_FACTOR v23; // r8d
  int v24; // eax
  unsigned int v25; // esi
  int v26; // edi
  int v27; // r12d
  int v28; // esi
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, GUID *, __int64 *); // rdi
  __int64 *v32; // rax
  int v33; // eax
  __int64 v34; // [rsp+48h] [rbp-59h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-51h] BYREF
  __int64 v36; // [rsp+58h] [rbp-49h] BYREF
  struct IUnknown *v37; // [rsp+60h] [rbp-41h] BYREF
  ImmersiveApplicationLayout *v38[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v39; // [rsp+78h] [rbp-29h] BYREF
  __int128 v40; // [rsp+88h] [rbp-19h] BYREF
  __int128 v41; // [rsp+98h] [rbp-9h] BYREF
  struct tagSIZE v42[2]; // [rsp+A8h] [rbp+7h]
  __int64 v43; // [rsp+B8h] [rbp+17h]
  __int128 v44; // [rsp+C0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5))
    && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5)) )
  {
    v2 = (struct IUnknown *)((char *)this + 64);
    v3 = 0LL;
    v37 = 0LL;
    if ( *((_QWORD *)this + 8) )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v37, v2);
      v3 = v37;
    }
    else
    {
      v8 = *((_QWORD *)this + 5);
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 104LL);
      v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(v2);
      v11 = v9(v8, 0LL, 1LL, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v10);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          389LL,
          (__int64)"pcshell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_21;
      }
    }
    v4 = *((_QWORD *)this + 5);
    v35 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, struct IUnknown *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *), _QWORD))(*(_QWORD *)v4 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v6 = v5(v4, v3, &v35, 0LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        394LL,
        (__int64)"pcshell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v6);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
LABEL_21:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
      return v7;
    }
    v36 = 0LL;
    v12 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v35, &v36);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        396LL,
        (__int64)"pcshell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v12);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_7;
    }
    v13 = *((_QWORD *)this + 5);
    v34 = 0LL;
    v14 = *(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v13 + 120LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    if ( v14(v13, v35, 1LL, 5LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v34) < 0 )
    {
      v15 = *((_QWORD *)this + 5);
      v16 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v15 + 120LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      ViewFullScreen = v16(v15, v35, 0xFFFFFFFFLL, 5LL, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v34);
      v7 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v18 = 402LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          (const char *)(unsigned int)ViewFullScreen);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        goto LABEL_12;
      }
    }
    v19 = *((_QWORD *)this + 5);
    v43 = 0LL;
    v41 = 0LL;
    *(_OWORD *)&v42[0].cx = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 24LL))(v19, &v41);
    v20 = DWORD2(v41);
    v21 = v41;
    v22 = DWORD2(v41) - v41;
    HIDWORD(v38[0]) = HIDWORD(v41) - DWORD1(v41);
    LODWORD(v38[0]) = DWORD2(v41) - v41;
    v24 = ImmersiveApplicationLayout::ComputeGutterWidth(v38[0], (struct tagSIZE)(unsigned int)v42[0].cx, v23);
    v25 = v22 - v24;
    v26 = v24;
    v27 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v36 + 80LL))(v36, &v41, v25);
    v28 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v34 + 80LL))(v34, &v41, v25);
    if ( v26 + v28 + v27 > v20 - v21 )
    {
      ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen((__int64)this, v3, 5u);
      v7 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v18 = 458LL;
        goto LABEL_16;
      }
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v7 = 0;
      goto LABEL_21;
    }
    v40 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v36 + 56LL))(v36, 0LL, &v40);
    v39 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v34 + 56LL))(v34, 0LL, &v39);
    if ( DWORD2(v40) - (int)v40 < v27 )
    {
      DWORD2(v40) = v40 + v27;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v36 + 104LL))(v36, 0LL, &v40);
      *(_OWORD *)v38 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, ImmersiveApplicationLayout **))(*(_QWORD *)v34 + 104LL))(v34, 0LL, v38);
      CAppLayoutOperation::_FinalizeLayout(this, 1);
      goto LABEL_20;
    }
    if ( DWORD2(v39) - (int)v39 >= v28 )
    {
      goto LABEL_20;
    }
    v38[0] = 0LL;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34) == 1 )
    {
      v30 = v34;
      v31 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v34 + 48LL);
      v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)v38);
      v33 = v31(v30, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v32);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          441LL,
          (__int64)"pcshell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          (const char *)(unsigned int)v33);
LABEL_28:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v38);
        goto LABEL_20;
      }
      if ( (*(unsigned int (__fastcall **)(_QWORD, ImmersiveApplicationLayout *))(**((_QWORD **)this + 4) + 184LL))(
             *((_QWORD *)this + 4),
             v38[0]) )
      {
        goto LABEL_28;
      }
    }
    DWORD2(v39) = v28 + v39;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v34 + 104LL))(v34, 0LL, &v39);
    v44 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v36 + 104LL))(v36, 0LL, &v44);
    CAppLayoutOperation::_FinalizeLayout(this, 1);
    goto LABEL_28;
  }
  return 0LL;
}
