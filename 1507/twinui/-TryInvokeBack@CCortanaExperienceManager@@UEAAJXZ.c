/*
 * XREFs of ?TryInvokeBack@CCortanaExperienceManager@@UEAAJXZ @ 0x180250200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18006DF30 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::TryInvokeBack(CCortanaExperienceManager *this)
{
  HSTRING_HEADER *v2; // rax
  struct Windows::Foundation::Collections::IPropertySet *v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING_HEADER v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, (const WCHAR **)off_180687988);
  v4 = CSingleViewShellExperience::Reactivate(
         (CCortanaExperienceManager *)((char *)this + 352),
         (HSTRING)v2[1].Reserved.Reserved1,
         0LL,
         v3);
  v5 = v4;
  v8 = 0LL;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x301,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
