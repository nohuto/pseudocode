/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x1800D3A54
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D32EC (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::RuntimeClassInitialize(CShellExperienceManagerFactory *this)
{
  unsigned int v1; // r9d
  struct CCriticalFailureHandler *v3; // [rsp+20h] [rbp-48h]
  unsigned __int64 *v4; // [rsp+28h] [rbp-40h]
  char *v5; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v6[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6[0] = GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5;
  v6[1] = 0LL;
  LODWORD(v5) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CShellExperienceManagerFactory *)((char *)this + 40),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
                  1LL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v5,
    L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
    (const unsigned __int16 *)0x7B,
    v1,
    v3,
    v4,
    (unsigned __int64 *)v5);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
