/*
 * XREFs of ?RuntimeClassInitialize@CPeopleBarFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPeopleBarFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPeopleBarFlyoutExperienceManager::RuntimeClassInitialize(
        CPeopleBarFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  HRESULT v6; // eax
  HRESULT v7; // eax
  int v8; // eax
  HRESULT v9; // eax
  __int64 v10; // r8
  unsigned int v11; // r9d
  int v12; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v14; // r14
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v17; // rdx
  HSTRING_HEADER v18; // [rsp+30h] [rbp-39h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-19h] BYREF
  HSTRING string; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER v22; // [rsp+70h] [rbp+7h] BYREF
  HSTRING v23; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( *((struct IServiceProvider **)this + 42) != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IServiceProvider *))a2->lpVtbl->AddRef)(a2);
    }
    v5 = *((_QWORD *)this + 42);
    *((_QWORD *)this + 42) = a2;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  string = 0LL;
  v6 = WindowsCreateStringReference(
         L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App",
         0x38u,
         &hstringHeader,
         &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    goto LABEL_23;
  }
  v19 = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.PeopleBarFlyout", 0x30u, &v18, &v19);
  if ( v7 < 0 )
  {
LABEL_23:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    goto LABEL_24;
  }
  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CPeopleBarFlyoutExperienceManager *)((char *)this + 112),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         string,
         v19);
  v2 = v8;
  if ( v8 >= 0 )
  {
    v23 = 0LL;
    v9 = WindowsCreateStringReference(L"PeopleExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, &v22, &v23);
    if ( v9 >= 0 )
    {
      v12 = CSingleViewShellExperience::AddTestAumid(
              (CPeopleBarFlyoutExperienceManager *)((char *)this + 112),
              v23,
              v10,
              v11);
      v2 = v12;
      if ( v12 >= 0 )
      {
        *((_DWORD *)this + 43) = 4;
        QueryService = a2->lpVtbl->QueryService;
        v14 = (_QWORD *)((char *)this + 88);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
        v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                a2,
                &IID_IImmersiveWindowMessageService,
                &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                (char *)this + 88);
        v2 = v12;
        if ( v12 < 0 )
        {
          v17 = 92LL;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v14 + 24LL))(
                  *v14,
                  1027LL,
                  ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                  (char *)this + 84);
          v2 = v12;
          if ( v12 < 0 )
          {
            v17 = 93LL;
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v14 + 24LL))(
                    *v14,
                    1025LL,
                    ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                    (char *)this + 76);
            v2 = v12;
            if ( v12 < 0 )
            {
              v17 = 94LL;
            }
            else
            {
              v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v14 + 24LL))(
                      *v14,
                      1026LL,
                      ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                      (char *)this + 80);
              v2 = v12;
              if ( v12 < 0 )
              {
                v17 = 95LL;
              }
              else
              {
                v15 = a2->lpVtbl->QueryService;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
                v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
                        a2,
                        &IID_IImmersiveSessionIdleDetector,
                        &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                        (char *)this + 104);
                v2 = v12;
                if ( v12 < 0 )
                {
                  v17 = 97LL;
                }
                else
                {
                  v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 13) + 32LL))(
                          *((_QWORD *)this + 13),
                          ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
                          (char *)this + 96);
                  v2 = v12;
                  if ( v12 >= 0 )
                  {
                    return 0LL;
                  }
                  v17 = 98LL;
                }
              }
            }
          }
        }
        goto LABEL_21;
      }
LABEL_25:
      v17 = 84LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      return v2;
    }
LABEL_24:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    78LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarflyoutexperiencemanager.cpp",
    (const char *)(unsigned int)v8);
  return v2;
}
