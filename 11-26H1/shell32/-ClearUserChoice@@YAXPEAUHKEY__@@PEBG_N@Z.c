/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180548480
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18054A36C (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180171528 (-IsFileExt@@YAHPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1802425FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DeleteLatestUserChoice@@YAXPEAUHKEY__@@PEBG@Z @ 0x180548554 (-DeleteLatestUserChoice@@YAXPEAUHKEY__@@PEBG@Z.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18054A75C (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1805CB440 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  unsigned int v4; // r9d
  HKEY v5; // rcx
  HKEY v6; // rcx
  HKEY v7; // rcx
  unsigned int v8; // r9d
  HKEY v9; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = IsFileExt(a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    if ( _GetAssociationPath(a2, v3, v10, v4) >= 0 )
    {
      _DeleteUserChoice(v5, v10, v3, 1);
      DeleteLatestUserChoice(v6, v10);
    }
  }
  else
  {
    if ( _GetAssociationPath(a2, v3, v10, v4) >= 0 )
      _DeleteUserChoice(v7, v10, v3, v3);
    if ( _GetAssociationPath(a2, v3, v10, v8) >= 0 )
      _DeleteUserChoice(v9, v10, 0, 1);
  }
}
