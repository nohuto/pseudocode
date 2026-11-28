/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x1802665EC
 * Callers:
 *     ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180264E38 (--$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvi.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(
        __int64 a1,
        struct IServiceProvider *a2,
        const WCHAR *a3,
        int a4,
        const WCHAR *a5)
{
  struct IWeakReferenceSource *v8; // rsi
  HSTRING_HEADER *v9; // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const WCHAR *v14; // [rsp+30h] [rbp-88h] BYREF
  const WCHAR *v15[2]; // [rsp+38h] [rbp-80h] BYREF
  HSTRING_HEADER v16; // [rsp+48h] [rbp-70h] BYREF
  __int64 v17; // [rsp+60h] [rbp-58h]
  HSTRING_HEADER v18; // [rsp+68h] [rbp-50h] BYREF
  __int64 v19; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15[1] = (const WCHAR *)-2LL;
  v15[0] = a3;
  v14 = a5;
  if ( a1 )
    v8 = (struct IWeakReferenceSource *)(a1 + 16);
  else
    v8 = 0LL;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v14);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, v15);
  v11 = CSingleViewShellExperience::RuntimeClassInitialize(
          (CSingleViewShellExperience *)(a1 + 48),
          v8,
          a2,
          (HSTRING)v10[1].Reserved.Reserved1,
          (HSTRING)v9[1].Reserved.Reserved1);
  v12 = v11;
  v17 = 0LL;
  v19 = 0LL;
  if ( v11 >= 0 )
  {
    *(_DWORD *)(a1 + 216) = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
}
