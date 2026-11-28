/*
 * XREFs of ?_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA_N@Z @ 0x180571664
 * Callers:
 *     ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x1804CABB0 (-SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180572330 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7FC0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180571AA0 (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_EvictAllItems(
        __int64 a1,
        CMultitaskingViewElementBase *a2,
        unsigned int a3,
        char *a4)
{
  int v7; // eax
  char v8; // r15
  int v9; // ebx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  CMultitaskingViewElementBase *v24; // [rsp+28h] [rbp-40h] BYREF
  int v25; // [rsp+30h] [rbp-38h]
  __int64 v26; // [rsp+38h] [rbp-30h] BYREF
  CMultitaskingViewElementBase *v27; // [rsp+40h] [rbp-28h]
  _QWORD v28[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  v27 = a2;
  if ( a4 )
    *a4 = 0;
  if ( a3 > 0xA || (v7 = 1470, !_bittest(&v7, a3)) )
  {
    v12 = -2147024809;
    v19 = 313LL;
    v18 = 2147942487LL;
    goto LABEL_31;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 248LL))(*(_QWORD *)(a1 + 32), 6LL);
  v8 = 0;
  v25 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32));
  v9 = v25;
  if ( !v25 )
    goto LABEL_16;
  do
  {
    v23 = 0LL;
    v10 = *(_QWORD *)(a1 + 32);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 88LL))(
            v10,
            (unsigned int)(v9 - 1),
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            &v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x143,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_24;
    }
    v13 = v23;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v14 = (*(__int64 (__fastcall **)(__int64, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v13 + 40LL))(
            v13,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v24);
    v12 = v14;
    if ( v14 < 0 )
    {
      v20 = 325LL;
      goto LABEL_21;
    }
    if ( !v8 && v27 && (unsigned int)SHIsSameObject(v24, v27) )
    {
      v26 = 0LL;
      v8 = 1;
      v15 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v23, &v26);
      v12 = v15;
      if ( v15 >= 0 )
      {
        v28[0] = 0LL;
        v28[1] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v26 + 96LL))(v26, 0LL, v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        goto LABEL_14;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x14E,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      return v12;
    }
    v14 = CAppLayoutOperation::_EvictView(a1, v24, a3);
    v12 = v14;
    if ( v14 < 0 )
    {
      v20 = 340LL;
LABEL_21:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v20,
        (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_22;
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v16 = v25 == 1;
    v9 = --v25;
  }
  while ( !v16 );
  if ( v8 )
    goto LABEL_25;
LABEL_16:
  v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 224LL))(
          *(_QWORD *)(a1 + 32),
          0LL,
          0LL,
          0LL);
  v12 = v17;
  if ( v17 >= 0 )
  {
LABEL_25:
    v21 = CAppLayoutOperation::_FinalizeLayout(a1, 1LL);
    v12 = v21;
    if ( v21 < 0 )
    {
      v18 = (unsigned int)v21;
      v19 = 351LL;
      goto LABEL_31;
    }
    if ( a4 )
      *a4 = v8;
    return 0LL;
  }
  else
  {
    v18 = (unsigned int)v17;
    v19 = 348LL;
LABEL_31:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
      (const char *)v18);
    return v12;
  }
}
