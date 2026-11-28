/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800261F4
 * Callers:
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180024E40 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180025120 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039820 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800CC6C0 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1801E1030 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1801F88A0 (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180208A10 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18020B9BC (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x1800266E4 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        CSingleViewShellExperience *this,
        struct IWeakReferenceSource *a2,
        struct IServiceProvider *a3,
        HSTRING a4,
        HSTRING string)
{
  HSTRING *v9; // rbx
  HRESULT v10; // ebx
  HSTRING *v11; // rbx
  HRESULT v12; // eax
  unsigned __int32 v13; // edi
  HSTRING v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v20; // rdi
  HRESULT v21; // eax
  int v22; // edx
  unsigned int v23; // r8d
  HSTRING v24; // rbx
  _QWORD *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v32)(_QWORD, GUID *, __int64 *); // rbx
  int v33; // eax
  wil::details::in1diag3 *v34; // rcx
  __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-58h]
  __int64 v37; // [rsp+30h] [rbp-48h] BYREF
  __int64 v38; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v40; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = (HSTRING *)((char *)this + 8);
  if ( !a4 || a4 != *v9 )
  {
    WindowsDeleteString(*v9);
    *v9 = 0LL;
    v10 = WindowsDuplicateString(a4, v9);
    if ( v10 < 0 )
    {
      v18 = 67LL;
      goto LABEL_19;
    }
  }
  v11 = (HSTRING *)((char *)this + 16);
  if ( !string || string != *v11 )
  {
    WindowsDeleteString(*v11);
    *v11 = 0LL;
    v12 = WindowsDuplicateString(string, (HSTRING *)this + 2);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v12,
        v36);
      return v13;
    }
  }
  v14 = *v11;
  if ( !v14 || v14 != *(HSTRING *)this )
  {
    WindowsDeleteString(*(HSTRING *)this);
    *(_QWORD *)this = 0LL;
    v10 = WindowsDuplicateString(v14, (HSTRING *)this);
    if ( v10 < 0 )
    {
      v18 = 69LL;
      goto LABEL_19;
    }
  }
  v15 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v38 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IWeakReferenceSource *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
          a2,
          &GUID_00000038_0000_0000_c000_000000000046,
          &v38);
  v16 = v38;
  if ( v10 < 0 )
    goto LABEL_14;
  v37 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 24LL))(v38, &v37);
  if ( v10 < 0 )
  {
    v17 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v16 = v38;
LABEL_14:
    if ( v16 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_16;
  }
  v26 = v37;
  v27 = v37;
  if ( v37 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
    v26 = v37;
  }
  v28 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v27;
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    v26 = v37;
  }
  if ( v26 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v29 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v10 = 0;
LABEL_16:
  if ( v10 < 0 )
  {
    v18 = 71LL;
    goto LABEL_19;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, char *))(**((_QWORD **)this + 11) + 136LL))(
          *((_QWORD *)this + 11),
          this,
          (char *)this + 80);
  if ( v10 < 0 )
  {
    v18 = 73LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10,
      v36);
    return (unsigned int)v10;
  }
  v20 = (_QWORD *)((char *)this + 32);
  v40 = 0LL;
  v21 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v40);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21, v22, v23);
    __debugbreak();
  }
  v24 = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *v20 = 0LL;
  v37 = 0LL;
  v10 = RoActivateInstance(v24, &v37);
  if ( v10 >= 0 )
  {
    if ( !memcmp_0(&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      *v20 = v37;
    }
    else
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v37)(
              v37,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (char *)this + 32);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
  }
  if ( v10 < 0 )
  {
    v18 = 76LL;
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 140) & 0x10) == 0 )
  {
    QueryService = a3->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
            a3,
            &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
            &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
            (char *)this + 104);
    if ( v10 < 0 )
    {
      v18 = 80LL;
      goto LABEL_19;
    }
  }
  v25 = (_QWORD *)((char *)this + 112);
  v10 = CSingleViewShellExperience::RegisterAumid(
          this,
          *((HSTRING *)this + 1),
          (struct EventRegistrationToken *)this + 14);
  if ( v10 < 0 )
  {
    v18 = 83LL;
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 140) & 4) == 0 || !*v25 )
    goto LABEL_28;
  v37 = 0LL;
  v31 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v32 = **v31;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v33 = v32(v31, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v37);
  v34 = retaddr;
  if ( v33 < 0 )
  {
    v35 = 90LL;
LABEL_64:
    wil::details::in1diag3::_Log_Hr(
      v34,
      (void *)v35,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v33,
      v36);
    goto LABEL_65;
  }
  v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 48LL))(v37, *v25);
  v34 = retaddr;
  if ( v33 < 0 )
  {
    v35 = 92LL;
    goto LABEL_64;
  }
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
LABEL_28:
  v10 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 10) + 16LL))(
          *((_QWORD *)this + 10),
          a3);
  if ( v10 < 0 )
  {
    v18 = 97LL;
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 140) & 1) != 0 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 10) + 24LL))(
            *((_QWORD *)this + 10),
            a3);
    if ( v10 < 0 )
    {
      v18 = 103LL;
      goto LABEL_19;
    }
  }
  return 0LL;
}
