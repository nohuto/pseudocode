/*
 * XREFs of ?_EnsureViewSizeConstraints@CAppLayoutOperation@@IEAAJXZ @ 0x180571234
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7FC0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180572330 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 */

__int64 __fastcall CAppLayoutOperation::_EnsureViewSizeConstraints(CAppLayoutOperation *this)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rsi
  int ViewFullScreen; // eax
  __int64 v13; // rdx
  int v14; // r14d
  int v15; // r15d
  int v16; // r12d
  int v17; // esi
  enum DEVICE_SCALE_FACTOR v18; // r8d
  __int64 v19; // rbx
  __int64 v20; // [rsp+38h] [rbp-49h] BYREF
  __int64 v21; // [rsp+40h] [rbp-41h] BYREF
  __int64 v22; // [rsp+48h] [rbp-39h] BYREF
  __int64 v23; // [rsp+50h] [rbp-31h] BYREF
  ImmersiveApplicationLayout *v24[2]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v25; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-9h] BYREF
  _DWORD v27[2]; // [rsp+88h] [rbp+7h] BYREF
  int v28; // [rsp+90h] [rbp+Fh]
  int v29; // [rsp+94h] [rbp+13h]
  struct tagSIZE v30; // [rsp+98h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 40LL))(*((_QWORD *)this + 4))
    || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4)) )
  {
    return 0LL;
  }
  v23 = 0LL;
  v3 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v23, (__int64 *)this + 7);
    v3 = v23;
    goto LABEL_6;
  }
  v7 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, char *))(*(_QWORD *)v7 + 96LL))(
         v7,
         0LL,
         1LL,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         (char *)this + 56);
  v6 = v8;
  if ( v8 >= 0 )
  {
LABEL_6:
    v4 = *((_QWORD *)this + 4);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v4 + 136LL))(v4, v3, &v22, 0LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x189,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v5);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
      goto LABEL_25;
    }
    v21 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v22, &v21);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x18B,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_24;
    }
    v10 = *((_QWORD *)this + 4);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 104LL))(
           v10,
           v22,
           1LL,
           5LL,
           &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
           &v20) < 0 )
    {
      v11 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      ViewFullScreen = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 104LL))(
                         v11,
                         v22,
                         0xFFFFFFFFLL,
                         5LL,
                         &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                         &v20);
      v6 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v13 = 401LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          (const char *)(unsigned int)ViewFullScreen);
        goto LABEL_22;
      }
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4), v27);
    v14 = v27[0];
    v15 = v28;
    v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v21 + 72LL))(v21, v27);
    v17 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v20 + 72LL))(v20, v27);
    LODWORD(v24[0]) = v28 - v27[0];
    HIDWORD(v24[0]) = v29 - v27[1];
    if ( (int)(v16
             + v17
             + ImmersiveApplicationLayout::ComputeGutterWidth(v24[0], (struct tagSIZE)(unsigned int)v30.cx, v18)) > v15 - v14 )
    {
      ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(this, v3, 5LL);
      v6 = ViewFullScreen;
      if ( ViewFullScreen < 0 )
      {
        v13 = 448LL;
        goto LABEL_28;
      }
    }
    else
    {
      *(_OWORD *)v24 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, ImmersiveApplicationLayout **))(*(_QWORD *)v21 + 48LL))(v21, 0LL, v24);
      v25 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v20 + 48LL))(v20, 0LL, &v25);
      if ( LODWORD(v24[1]) - LODWORD(v24[0]) < v16 )
      {
        LODWORD(v24[1]) = LODWORD(v24[0]) + v16;
        (*(void (__fastcall **)(__int64, _QWORD, ImmersiveApplicationLayout **))(*(_QWORD *)v21 + 96LL))(v21, 0LL, v24);
        v19 = v20;
LABEL_20:
        v26[0] = 0LL;
        v26[1] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v19 + 96LL))(v19, 0LL, v26);
        CAppLayoutOperation::_FinalizeLayout(this, 1LL);
        goto LABEL_21;
      }
      if ( DWORD2(v25) - (int)v25 < v17 )
      {
        DWORD2(v25) = v25 + v17;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v20 + 96LL))(v20, 0LL, &v25);
        v19 = v21;
        goto LABEL_20;
      }
    }
LABEL_21:
    v6 = 0;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x184,
    (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
    (const char *)(unsigned int)v8);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v6;
}
