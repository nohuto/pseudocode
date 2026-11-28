/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180269050
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180268DBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_B.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800A8D60 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  unsigned int FeatureEnabledState; // eax
  int v7; // ecx
  int v8; // r8d
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  _QWORD *result; // rax

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3BC2674,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0x80;
  v8 = 4 * (FeatureEnabledState & 0x40);
  FeatureEnabledState &= 0xFFFFFF3F;
  v9 = (8 * (v7 | v8)) | ((FeatureEnabledState & 3) << 7);
  v10 = 0;
  if ( FeatureEnabledState == 2 )
    v10 = 64;
  v11 = v9 | v10;
  if ( (v11 & 0xC00) != 0xC00 && (v11 & 0x40) == 0 || (v11 & 0x40) == 0 )
    v5 = 0;
  result = a2;
  *(_DWORD *)a2 = v5 | v11;
  return result;
}
