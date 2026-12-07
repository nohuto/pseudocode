/*
 * XREFs of ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c1a8a92f8f8f89c040eaa04a105f8019___::Run
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38762814@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CActionCenterExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CActionCenterExperienceManager::CompleteHide(CActionCenterExperienceManager *this)
{
  char *v1; // rdi
  int v3; // eax
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)this + 128;
  if ( *((_DWORD *)this + 42) != 2 )
  {
    goto LABEL_13;
  }
  v3 = CActionCenterExperienceManager::ReturnFocus((ExperienceManagerUtils **)this);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1100LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = CSingleViewShellExperience::Hide((__int64)v1, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1101LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
LABEL_13:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl) )
    {
      *((_QWORD *)this + 109) = 0LL;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 776) = 0;
    }
    result = 0LL;
    *((_OWORD *)this + 41) = 0LL;
  }
  return result;
}
