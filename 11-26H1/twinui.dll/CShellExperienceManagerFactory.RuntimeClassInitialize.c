/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CShellExperienceManagerFactory::RuntimeClassInitialize(CShellExperienceManagerFactory *this)
{
  CCriticalFailureHandler *v1; // rcx
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CShellExperienceManagerFactory *)((char *)this + 48),
         &stru_18041DD60);
  v5 = v2;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v1, &v5);
    v2 = v5;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( v2 < 0 )
  {
    if ( v2 != -2147024882 && v2 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v1, &v5, L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp", 156, 0LL);
      v2 = v5;
    }
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        158LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  return (unsigned int)v2;
}
