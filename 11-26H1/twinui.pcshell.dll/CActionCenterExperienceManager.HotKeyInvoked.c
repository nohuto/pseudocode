/*
 * XREFs of ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 */

__int64 __fastcall CActionCenterExperienceManager::HotKeyInvoked(__int64 a1, int a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 136) == 2 )
    {
      v3 = CActionCenterExperienceManager::Hide((CActionCenterExperienceManager *)(a1 - 32));
      if ( v3 < 0 )
      {
        v4 = 509LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v4,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v3);
        return (unsigned int)v3;
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
      {
        *(_BYTE *)(a1 + 744) = 0;
      }
      v3 = CActionCenterExperienceManager::Show((CActionCenterExperienceManager *)(a1 - 32));
      if ( v3 < 0 )
      {
        v4 = 517LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
