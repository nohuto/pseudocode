/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?DeleteLatestUserChoice@@YAXPEAUHKEY__@@PEBG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     __security_check_cookie
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  HKEY v4; // rcx
  HKEY v5; // rcx
  HKEY v6; // rcx
  HKEY v7; // rcx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = IsFileExt(a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    if ( (int)_GetAssociationPath(a2, v3, v8) >= 0 )
    {
      _DeleteUserChoice(v4, v8, v3, 1u);
      DeleteLatestUserChoice(v5, v8);
    }
  }
  else
  {
    if ( (int)_GetAssociationPath(a2, v3, v8) >= 0 )
    {
      _DeleteUserChoice(v6, v8, v3, v3);
    }
    if ( (int)_GetAssociationPath(a2, v3, v8) >= 0 )
    {
      _DeleteUserChoice(v7, v8, 0, 1u);
    }
  }
}
