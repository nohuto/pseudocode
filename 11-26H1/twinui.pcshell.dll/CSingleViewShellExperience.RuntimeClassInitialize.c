/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?RegisterForViewExperience@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInsightsExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPeopleBarFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPeopleBarJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CShoulderTapExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTaskContinuityActivitiesExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@ImeNotificationExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@MeetNowExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@ShellExperienceView@Cortana@TwinUI@@QEAAJPEAUIServiceProvider@@PEAUHSTRING__@@11W4ZBID@@@Z
 * Callees:
 *     ??$AsWeak@UIDWMStoryboardListener@@@WRL@Microsoft@@YAJPEAUIDWMStoryboardListener@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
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
  __int64 *v15; // rax
  _QWORD *v16; // rdi
  HRESULT v17; // eax
  HSTRING v18; // rbx
  _QWORD *v19; // r14
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v22; // rdx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 **); // rdi
  __int64 (__fastcall *v24)(_QWORD, GUID *, __int64 **); // rbx
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  __int64 *v28; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v30; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = (HSTRING *)((char *)this + 8);
  if ( !a4 || a4 != *v9 )
  {
    WindowsDeleteString(*v9);
    *v9 = 0LL;
    v10 = WindowsDuplicateString(a4, v9);
    if ( v10 < 0 )
    {
      v22 = 67LL;
      goto LABEL_29;
    }
  }
  v11 = (HSTRING *)((char *)this + 16);
  if ( string && string == *v11
    || (WindowsDeleteString(*v11),
        *v11 = 0LL,
        v12 = WindowsDuplicateString(string, (HSTRING *)this + 2),
        v13 = v12,
        v12 >= 0) )
  {
    v14 = *v11;
    if ( !v14 || v14 != *(HSTRING *)this )
    {
      WindowsDeleteString(*(HSTRING *)this);
      *(_QWORD *)this = 0LL;
      v10 = WindowsDuplicateString(v14, (HSTRING *)this);
      if ( v10 < 0 )
      {
        v22 = 69LL;
        goto LABEL_29;
      }
    }
    v28 = (__int64 *)((char *)this + 96);
    v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v28);
    v10 = Microsoft::WRL::AsWeak<IDWMStoryboardListener>(a2, v15);
    if ( v10 < 0 )
    {
      v22 = 71LL;
      goto LABEL_29;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, char *))(**((_QWORD **)this + 11) + 136LL))(
            *((_QWORD *)this + 11),
            this,
            (char *)this + 80);
    if ( v10 < 0 )
    {
      v22 = 73LL;
      goto LABEL_29;
    }
    v16 = (_QWORD *)((char *)this + 32);
    v30 = 0LL;
    v17 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v30);
    if ( v17 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
      __debugbreak();
    }
    v18 = v30;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    *v16 = 0LL;
    v28 = 0LL;
    v10 = RoActivateInstance((__int64)v18, (__int64)&v28);
    if ( v10 >= 0 )
    {
      if ( !memcmp_0(&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
      {
        *v16 = v28;
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64 *, GUID *, char *))*v28)(
                v28,
                &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                (char *)this + 32);
        (*(void (__fastcall **)(__int64 *))(*v28 + 16))(v28);
      }
    }
    if ( v10 < 0 )
    {
      v22 = 76LL;
      goto LABEL_29;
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
        v22 = 80LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
    }
    v19 = (_QWORD *)((char *)this + 112);
    v10 = CSingleViewShellExperience::RegisterAumid(
            this,
            *((HSTRING *)this + 1),
            (struct EventRegistrationToken *)this + 14);
    if ( v10 < 0 )
    {
      v22 = 83LL;
      goto LABEL_29;
    }
    if ( (*((_BYTE *)this + 140) & 4) == 0 || !*v19 )
    {
LABEL_20:
      v10 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 10) + 16LL))(
              *((_QWORD *)this + 10),
              a3);
      if ( v10 < 0 )
      {
        v22 = 97LL;
      }
      else
      {
        if ( (*((_BYTE *)this + 140) & 1) == 0 )
        {
          return 0LL;
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 10) + 24LL))(
                *((_QWORD *)this + 10),
                a3);
        if ( v10 >= 0 )
        {
          return 0LL;
        }
        v22 = 103LL;
      }
      goto LABEL_29;
    }
    v28 = 0LL;
    v23 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **))*((_QWORD *)this + 13);
    v24 = **v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v25 = v24(v23, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v28);
    v26 = retaddr;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v28 + 48))(v28, *v19);
      v26 = retaddr;
      if ( v25 >= 0 )
      {
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_20;
      }
      v27 = 92LL;
    }
    else
    {
      v27 = 90LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v26,
      v27,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v25);
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    68LL,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
