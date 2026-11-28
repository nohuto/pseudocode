/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180025120
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800AD914 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18002381C (-SubscribeToShellReadyWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800261F4 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18003B4E8 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800FE114 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING QueryService; // rbx
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  HRESULT v8; // eax
  int v9; // edx
  unsigned int v10; // r8d
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v11; // r8
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  HSTRING_HEADER v18; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.SoftLanding", 0x2Cu, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
    goto LABEL_15;
  }
  QueryService = string;
  v19 = 0LL;
  v8 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v18, &v19);
  if ( v8 < 0 )
  {
LABEL_15:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
    goto LABEL_16;
  }
  LODWORD(QueryService) = CSingleViewShellExperience::RuntimeClassInitialize(
                            (CSoftLandingExperienceManager *)((char *)this + 104),
                            (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                            a2,
                            v19,
                            QueryService);
  if ( (int)QueryService < 0 )
  {
LABEL_16:
    v16 = 409LL;
    goto LABEL_12;
  }
  QueryService = (HSTRING)a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
  LODWORD(QueryService) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                            a2,
                            &IID_IImmersiveWindowMessageService,
                            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                            (char *)this + 392);
  if ( (int)QueryService < 0 )
  {
    v16 = 413LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)QueryService,
      v17);
    return (unsigned int)QueryService;
  }
  LODWORD(QueryService) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 49)
                                                                                              + 24LL))(
                            *((_QWORD *)this + 49),
                            0LL,
                            ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
                            (char *)this + 388);
  if ( (int)QueryService < 0 )
  {
    v16 = 415LL;
    goto LABEL_12;
  }
  LODWORD(QueryService) = CSoftLandingExperienceManager::SubscribeToShellReadyWnf((PVOID *)this);
  if ( (int)QueryService < 0 )
  {
    v16 = 417LL;
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  LODWORD(QueryService) = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                            (ExperienceManagerUtils *)a2,
                            (struct IServiceProvider *)this + 12,
                            v11);
  if ( (int)QueryService < 0 )
  {
    v16 = 419LL;
    goto LABEL_12;
  }
  v19 = 0LL;
  v12 = WindowsCreateStringReference(L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x27u, &v18, &v19);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
    __debugbreak();
  }
  LODWORD(QueryService) = CSingleViewShellExperience::AddTestAumid(
                            (CSoftLandingExperienceManager *)((char *)this + 104),
                            v19);
  if ( (int)QueryService < 0 )
  {
    v16 = 421LL;
    goto LABEL_12;
  }
  return (unsigned int)QueryService;
}
