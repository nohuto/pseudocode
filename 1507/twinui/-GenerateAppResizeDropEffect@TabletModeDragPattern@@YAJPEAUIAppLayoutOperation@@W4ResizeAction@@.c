/*
 * XREFs of ?GenerateAppResizeDropEffect@TabletModeDragPattern@@YAJPEAUIAppLayoutOperation@@W4ResizeAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x1804D9618
 * Callers:
 *     ?UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z @ 0x1804CD808 (-UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x1804D9940 (TabletModeDragPattern--GenerateStringWithMap.c)
 */

__int64 __fastcall TabletModeDragPattern::GenerateAppResizeDropEffect(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v7; // r15d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // esi
  int v11; // eax
  volatile int *v12; // rdx
  int v13; // eax
  CAppLayout *v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  CAppLayout *v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdi
  volatile int *v22; // rdx
  int StringWithMap; // eax
  int v25[2]; // [rsp+30h] [rbp-20h] BYREF
  int v26[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h] BYREF
  __int64 v28; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v30; // [rsp+88h] [rbp+38h]
  CAppLayout *v31; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( (int)a2 < 0 )
    goto LABEL_29;
  if ( (int)a2 <= 3 )
  {
    v31 = 0LL;
    v10 = 10256;
    v7 = 2;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v31, a2);
    v11 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)a1 + 48LL))(a1, &v31);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB7,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)(unsigned int)v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v31, v12);
      goto LABEL_30;
    }
    v13 = (*(__int64 (__fastcall **)(CAppLayout *, __int64))(*(_QWORD *)v31 + 80LL))(v31, 1LL);
    *(_QWORD *)v26 = 0LL;
    v14 = v31;
    v30 = v13;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v26);
    v15 = (*(__int64 (__fastcall **)(CAppLayout *, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v14 + 96LL))(
            v14,
            0LL,
            1LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            v26);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 186LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)(unsigned int)v15);
LABEL_23:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v26);
      goto LABEL_24;
    }
    v17 = *(_QWORD *)v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v15 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v17 + 40LL))(
            v17,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v27);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 187LL;
      goto LABEL_16;
    }
    if ( v30 == 2 )
    {
      *(_QWORD *)v25 = 0LL;
      v18 = v31;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
      v19 = (*(__int64 (__fastcall **)(CAppLayout *, __int64, __int64, GUID *, int *))(*(_QWORD *)v18 + 96LL))(
              v18,
              1LL,
              1LL,
              &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
              v25);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 191LL;
LABEL_22:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
        goto LABEL_23;
      }
      v21 = *(_QWORD *)v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v19 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v21 + 40LL))(
              v21,
              &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
              &v28);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 192LL;
        goto LABEL_22;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v26);
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v31, v22);
    goto LABEL_27;
  }
  if ( (int)a2 > 5 )
  {
LABEL_29:
    v9 = 0;
    goto LABEL_30;
  }
  *(_QWORD *)v25 = 0LL;
  v7 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 112LL))(a1, v25);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
    goto LABEL_30;
  }
  if ( *(_QWORD *)v25 )
  {
    v10 = 10254;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v27, (__int64 *)v25);
  }
  else
  {
    v10 = 10253;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
LABEL_27:
  StringWithMap = TabletModeDragPattern::GenerateStringWithMap(v7, v27, v28, a3, v10, a4);
  v9 = StringWithMap;
  if ( StringWithMap < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC8,
      (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
      (const char *)(unsigned int)StringWithMap);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return v9;
}
