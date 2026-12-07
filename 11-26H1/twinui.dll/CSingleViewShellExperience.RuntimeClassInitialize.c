/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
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
  int v10; // ebx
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
  HSTRING v22; // rbx
  _QWORD *v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v30)(_QWORD, GUID *, __int64 *); // rbx
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // [rsp+30h] [rbp-48h] BYREF
  __int64 v35; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v37; // [rsp+58h] [rbp-20h] BYREF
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
        68LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v12);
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v35 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IWeakReferenceSource *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
          a2,
          &GUID_00000038_0000_0000_c000_000000000046,
          &v35);
  v16 = v35;
  if ( v10 < 0 )
  {
    goto LABEL_14;
  }
  v34 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 24LL))(v35, &v34);
  if ( v10 < 0 )
  {
    v17 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v16 = v35;
LABEL_14:
    if ( v16 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_16;
  }
  v24 = v34;
  v25 = v34;
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
    v24 = v34;
  }
  v26 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v25;
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    v24 = v34;
  }
  if ( v24 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v27 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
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
      v18,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v20 = (_QWORD *)((char *)this + 32);
  v37 = 0LL;
  v21 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v37);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
    __debugbreak();
  }
  v22 = v37;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *v20 = 0LL;
  v34 = 0LL;
  v10 = RoActivateInstance((__int64)v22, (__int64)&v34);
  if ( v10 >= 0 )
  {
    if ( !memcmp_0(&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
    {
      *v20 = v34;
    }
    else
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v34)(
              v34,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              (char *)this + 32);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
  }
  if ( v10 < 0 )
  {
    v18 = 76LL;
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 140) & 0x10) == 0 )
  {
    QueryService = a3->lpVtbl->QueryService;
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
  v23 = (_QWORD *)((char *)this + 112);
  v10 = CSingleViewShellExperience::RegisterAumid(
          this,
          *((HSTRING *)this + 1),
          (struct EventRegistrationToken *)this + 14);
  if ( v10 < 0 )
  {
    v18 = 83LL;
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 140) & 4) == 0 || !*v23 )
  {
    goto LABEL_28;
  }
  v34 = 0LL;
  v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 13);
  v30 = **v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v31 = v30(v29, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v34);
  v32 = retaddr;
  if ( v31 < 0 )
  {
    v33 = 90LL;
LABEL_64:
    wil::details::in1diag3::_Log_Hr(
      v32,
      v33,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_65;
  }
  v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 48LL))(v34, *v23);
  v32 = retaddr;
  if ( v31 < 0 )
  {
    v33 = 92LL;
    goto LABEL_64;
  }
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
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
