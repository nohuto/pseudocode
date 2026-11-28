/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator() @ 0x18009F6F0
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18009F6E0 (wistd--__function--__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18009F84C (-IsCredentialReset@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18009F8F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ @ 0x18027DFCC (-DismissView@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ @ 0x18027E0FC (-DismissWindows@CredentialResetExperienceManager@@AEAAJXZ.c)
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x18027E23C (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(CredentialResetExperienceManager **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rdx
  char v5; // si
  __int64 v6; // rdx
  bool v7; // zf
  DWORD pdwType; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF

  if ( *a2 )
  {
    if ( IsCredentialReset() )
      goto LABEL_15;
    pdwType = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
           L"TransitionCflScenario",
           0x10000012u,
           &pdwType,
           &pvData,
           &pcbData) )
    {
      return;
    }
    if ( pdwType == 4 )
    {
      v7 = pvData == 1;
    }
    else
    {
      if ( pcbData != 4 )
        return;
      v7 = (_WORD)pvData == 49;
    }
    if ( v7 )
    {
LABEL_15:
      LOBYTE(v6) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
        v6);
      QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, (PVOID)1, 0);
    }
  }
  else
  {
    v3 = (RTL_SRWLOCK *)((char *)*a1 + 208);
    AcquireSRWLockShared(v3);
    v5 = *((_BYTE *)*a1 + 216);
    if ( v3 )
      ReleaseSRWLockShared(v3);
    LOBYTE(v4) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      v4);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
    if ( v5
      && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated();
    }
  }
}
