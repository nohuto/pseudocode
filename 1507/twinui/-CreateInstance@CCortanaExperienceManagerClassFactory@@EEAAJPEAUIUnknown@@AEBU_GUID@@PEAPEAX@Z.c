/*
 * XREFs of ?CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180010520
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049E90 (-QueryInterface@CCortanaExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCortanaExperienceManagerClassFactory::CreateInstance(
        CCortanaExperienceManagerClassFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  LPVOID v8; // rdi
  int v9; // eax
  CShellExperienceManagerFactory *v10; // rbx
  int (*v11)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **); // rdi
  int ExperienceManager; // eax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  int Interface; // eax
  __int64 v16; // rdx
  int ppv; // [rsp+20h] [rbp-60h]
  int ppva; // [rsp+20h] [rbp-60h]
  struct IInspectable *v19; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-48h] BYREF
  CShellExperienceManagerFactory *v21[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v23; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v21[1] = (CShellExperienceManagerFactory *)-2LL;
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x91F,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)0x80040110LL,
      ppv);
    return v7;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v6 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v20);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x922,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      ppva);
    goto LABEL_13;
  }
  v21[0] = 0LL;
  v8 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
  v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, CShellExperienceManagerFactory **))(*(_QWORD *)v8 + 24LL))(
         v8,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         v21);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x925,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v9,
      ppva);
    goto LABEL_12;
  }
  v19 = 0LL;
  v10 = v21[0];
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Cortana",
    0x29u,
    0x28u);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
  v11 = *(int (**)(CShellExperienceManagerFactory *__hidden, HSTRING, struct IInspectable **))(*(_QWORD *)v10 + 48LL);
  if ( v11 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v10, v23, &v19);
  else
    ExperienceManager = ((__int64 (__fastcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v11)(
                          v10,
                          v23,
                          &v19);
  v7 = ExperienceManager;
  v23 = 0LL;
  if ( ExperienceManager < 0 )
  {
    v16 = 2344LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v7,
      ppva);
    goto LABEL_11;
  }
  QueryInterface = v19->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CCortanaExperienceManager::QueryInterface )
    Interface = CCortanaExperienceManager::QueryInterface((CCortanaExperienceManager *)v19, a3, a4);
  else
    Interface = ((__int64 (__fastcall *)(struct IInspectable *, const struct _GUID *, void **))QueryInterface)(
                  v19,
                  a3,
                  a4);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v16 = 2345LL;
    goto LABEL_22;
  }
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v7;
}
