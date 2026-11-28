/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x1803AD674
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053CD0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        int a3)
{
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  HWND hWnd; // [rsp+30h] [rbp-10h] BYREF
  HWND v14; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  COverrideScaling *v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+68h] [rbp+28h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(hData) = a3;
  v16 = this;
  v14 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
         &v19) < 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    (**(void (__fastcall ***)(struct IApplicationView *, GUID *, COverrideScaling **))a2)(
      a2,
      &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
      &v16);
    v11 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xCD,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    v17 = 0LL;
    v4 = v19;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v17);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC0,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v5);
LABEL_13:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      goto LABEL_21;
    }
    v16 = 0LL;
    v7 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, COverrideScaling **))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 195LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      goto LABEL_13;
    }
    v8 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v16 + 32LL))(v16, &hWnd);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 196LL;
      goto LABEL_12;
    }
    v10 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, COverrideScaling **))(*(_QWORD *)v10 + 24LL))(
           v10,
           5LL,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 198LL;
      goto LABEL_12;
    }
    v8 = (*(__int64 (__fastcall **)(COverrideScaling *, HWND *))(*(_QWORD *)v16 + 32LL))(v16, &v14);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 199LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  SetPropW(hWnd, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
  if ( v14 )
    PostMessageW(v14, 0x400u, 0LL, 0LL);
  v6 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v6;
}
