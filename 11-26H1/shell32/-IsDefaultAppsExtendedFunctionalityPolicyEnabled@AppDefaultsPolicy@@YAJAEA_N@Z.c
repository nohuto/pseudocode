/*
 * XREFs of ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z @ 0x1805C3C1C
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C8730 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805C89F0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z @ 0x1805C17CC (--$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Win.c)
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ @ 0x1805C3090 (--R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C5CB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63525535@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall AppDefaultsPolicy::IsDefaultAppsExtendedFunctionalityPolicyEnabled(
        AppDefaultsPolicy *this,
        bool *a2)
{
  HRESULT ApartmentType; // eax
  __int64 v4; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  APTTYPE pAptType; // [rsp+20h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-24h] BYREF
  bool *v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63525535>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_63525535>::GetImpl'::`2'::impl,
    a2);
  *(_BYTE *)this = 0;
  v10 = (bool *)this;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  v6 = ApartmentType;
  if ( ApartmentType != -2147221008 )
  {
    if ( ApartmentType < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (int)"onecoreuap\\shell\\windows.storage\\inc\\RegionPolicyHelpers.h",
        (const char *)(unsigned int)ApartmentType);
      return v6;
    }
    if ( pAptType != APTTYPE_MTA || pAptQualifier != APTTYPEQUALIFIER_IMPLICIT_MTA )
      return _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()(&v10, v4, v5);
  }
  return Windows::Internal::ComTaskPool::RunSynchronousWorker<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>((volatile int **)&v10);
}
