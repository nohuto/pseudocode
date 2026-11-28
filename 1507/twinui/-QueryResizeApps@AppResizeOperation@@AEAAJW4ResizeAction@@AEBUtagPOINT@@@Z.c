/*
 * XREFs of ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x1804C8ABC
 * Callers:
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x1804C9260 (-ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180571940 (-_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

__int64 __fastcall AppResizeOperation::QueryResizeApps(__int64 a1, int a2, _DWORD *a3)
{
  enum DEVICE_SCALE_FACTOR v6; // r8d
  int v7; // esi
  int v8; // esi
  int v9; // esi
  int v10; // esi
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 *v17; // rcx
  int v19; // esi
  int v20; // r15d
  int v21; // eax
  __int64 v22; // rdi
  int v23; // r12d
  int v24; // eax
  __int128 v25; // xmm6
  __int64 v26; // rdi
  int v27; // eax
  __int64 *v28; // rcx
  int v29; // eax
  __int64 v30; // rdi
  int v31; // esi
  LONG v32; // r10d
  LONG v33; // r8d
  __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rdi
  int v39; // esi
  LONG v40; // r10d
  LONG v41; // r8d
  __int64 v42; // rdi
  int v43; // eax
  __int64 v44; // rdi
  __int64 v45; // rdi
  __int64 v46; // [rsp+28h] [rbp-69h] BYREF
  __int64 v47; // [rsp+30h] [rbp-61h] BYREF
  ImmersiveApplicationLayout *v48; // [rsp+38h] [rbp-59h]
  __int128 v49; // [rsp+48h] [rbp-49h] BYREF
  __int128 v50; // [rsp+58h] [rbp-39h] BYREF
  __int128 v51; // [rsp+68h] [rbp-29h] BYREF
  struct tagSIZE v52; // [rsp+78h] [rbp-19h]
  __int128 v53; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), &v51);
  if ( !a2 )
  {
    LODWORD(v48) = DWORD2(v51) - v51;
    HIDWORD(v48) = HIDWORD(v51) - DWORD1(v51);
    v43 = ImmersiveApplicationLayout::ComputeGutterWidth(v48, (struct tagSIZE)(unsigned int)v52.cx, v6);
    v46 = 0LL;
    v44 = *(_QWORD *)(a1 + 48);
    v39 = v43;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v44 + 88LL))(
            v44,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 122LL;
      goto LABEL_17;
    }
    *(_QWORD *)&v49 = v51;
    HIDWORD(v49) = HIDWORD(v51);
    DWORD2(v49) = *a3 - v39 / 2;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v49);
    v47 = 0LL;
    v45 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v35 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v45 + 88LL))(
            v45,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v13 = v35;
    if ( v35 < 0 )
    {
      v36 = 128LL;
      goto LABEL_43;
    }
LABEL_44:
    *(_QWORD *)((char *)&v50 + 4) = *(_QWORD *)((char *)&v51 + 4);
    HIDWORD(v50) = HIDWORD(v51);
    LODWORD(v50) = v39 + DWORD2(v49);
    goto LABEL_45;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    LODWORD(v48) = DWORD2(v51) - v51;
    HIDWORD(v48) = HIDWORD(v51) - DWORD1(v51);
    v37 = ImmersiveApplicationLayout::ComputeGutterWidth(v48, (struct tagSIZE)(unsigned int)v52.cx, v6);
    v46 = 0LL;
    v38 = *(_QWORD *)(a1 + 48);
    v39 = v37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v38 + 88LL))(
            v38,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 141LL;
      goto LABEL_17;
    }
    v40 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v46 + 64LL))(v46, &v51);
    v41 = 320 * v52.cx / 100 + 2 * (v52.cx / 100);
    HIDWORD(v49) = HIDWORD(v51);
    *(_QWORD *)&v49 = v51;
    if ( v40 > v41 )
      v41 = v40;
    DWORD2(v49) = v51 + v41;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v49);
    v47 = 0LL;
    v42 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v35 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v42 + 88LL))(
            v42,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v13 = v35;
    if ( v35 < 0 )
    {
      v36 = 151LL;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    LODWORD(v48) = DWORD2(v51) - v51;
    HIDWORD(v48) = HIDWORD(v51) - DWORD1(v51);
    v29 = ImmersiveApplicationLayout::ComputeGutterWidth(v48, (struct tagSIZE)(unsigned int)v52.cx, v6);
    v46 = 0LL;
    v30 = *(_QWORD *)(a1 + 48);
    v31 = v29;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v30 + 88LL))(
            v30,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 164LL;
      goto LABEL_17;
    }
    v32 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v46 + 64LL))(v46, &v51);
    *(_QWORD *)((char *)&v49 + 4) = *(_QWORD *)((char *)&v51 + 4);
    v33 = 320 * v52.cx / 100 + 2 * (v52.cx / 100);
    HIDWORD(v49) = HIDWORD(v51);
    if ( v32 > v33 )
      v33 = v32;
    LODWORD(v49) = DWORD2(v51) - v33;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v49);
    v47 = 0LL;
    v34 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v34 + 88LL))(
            v34,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v13 = v35;
    if ( v35 < 0 )
    {
      v36 = 174LL;
LABEL_43:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v36,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_18;
    }
    *(_QWORD *)&v50 = v51;
    HIDWORD(v50) = HIDWORD(v51);
    DWORD2(v50) = v49 - v31;
LABEL_45:
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v50);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
LABEL_46:
    v28 = &v46;
    goto LABEL_47;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v19 = DWORD2(v51);
    v20 = v51;
    LODWORD(v48) = DWORD2(v51) - v51;
    HIDWORD(v48) = HIDWORD(v51) - DWORD1(v51);
    v49 = v51;
    v21 = ImmersiveApplicationLayout::ComputeGutterWidth(v48, (struct tagSIZE)(unsigned int)v52.cx, v6);
    v47 = 0LL;
    v22 = *(_QWORD *)(a1 + 48);
    v23 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v22 + 88LL))(
            v22,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v47);
    v13 = v24;
    if ( v24 >= 0 )
    {
      v25 = v49;
      v50 = v49;
      DWORD2(v50) = v20 + (v19 - v20 - v23) / 2;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v47 + 96LL))(v47, 0LL, &v50);
      v46 = 0LL;
      v26 = *(_QWORD *)(a1 + 48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v27 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v26 + 88LL))(
              v26,
              1LL,
              &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
              &v46);
      v13 = v27;
      if ( v27 >= 0 )
      {
        v53 = v25;
        LODWORD(v53) = v23 + DWORD2(v50);
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v53);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        v28 = &v47;
LABEL_47:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
        return 0LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xC3,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xBC,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v24);
    }
    v17 = &v47;
    goto LABEL_19;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v46 = 0LL;
    v16 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v16 + 88LL))(
            v16,
            1LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 84LL;
      goto LABEL_17;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v51);
    v12 = CAppLayoutOperation::_EvictItem(a1 + 16, 0LL, 3LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 88LL;
      goto LABEL_17;
    }
LABEL_11:
    v15 = v46;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 72));
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v15 + 40LL))(
           v15,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           a1 + 72) >= 0 )
      *(_DWORD *)(a1 + 88) |= 2u;
    goto LABEL_46;
  }
  if ( v10 == 1 )
  {
    v46 = 0LL;
    v11 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 88LL))(
            v11,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 102LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeoperation.cpp",
        (const char *)(unsigned int)v12);
LABEL_18:
      v17 = &v46;
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
      return v13;
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v46 + 96LL))(v46, 0LL, &v51);
    v12 = CAppLayoutOperation::_EvictItem(a1 + 16, 1LL, 4LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 106LL;
      goto LABEL_17;
    }
    goto LABEL_11;
  }
  return 0LL;
}
