/*
 * XREFs of _lambda_4c14d01991069263769ef9e06b4871e6_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_4c14d01991069263769ef9e06b4871e6__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ?DismissView@CredentialResetExperienceManager@@AEAAJXZ
 *     ?DismissWindows@CredentialResetExperienceManager@@AEAAJXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ
 */

void __fastcall lambda_4c14d01991069263769ef9e06b4871e6_::operator()(RTL_SRWLOCK **a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // r8
  char Ptr; // si
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // zf
  DWORD pdwType; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF

  if ( *a2 )
  {
    if ( IsCredentialReset() )
    {
      goto LABEL_15;
    }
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
      v8 = pvData == 1;
    }
    else
    {
      if ( pcbData != 4 )
      {
        return;
      }
      v8 = (_WORD)pvData == 49;
    }
    if ( v8 )
    {
LABEL_15:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
        1u,
        v7);
      QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, (PVOID)1, 0);
    }
  }
  else
  {
    v3 = *a1 + 26;
    AcquireSRWLockShared(v3);
    Ptr = (char)(*a1)[27].Ptr;
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
      1u,
      v4);
    QueueUserWorkItem(lambda_758c38640b581edb5340cc523171395a_::_lambda_invoker_cdecl_, 0LL, 0);
    if ( Ptr
      && (int)CredentialResetExperienceManager::DismissWindows(*a1) >= 0
      && (int)CredentialResetExperienceManager::DismissView(*a1) >= 0 )
    {
      CredentialResetExperienceManager::s_InformCredentialResetTerminated(v6);
    }
  }
}
