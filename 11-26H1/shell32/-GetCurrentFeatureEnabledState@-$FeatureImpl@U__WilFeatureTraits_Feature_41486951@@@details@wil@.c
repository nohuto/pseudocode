/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804D44B8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801F6DE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023B670 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  unsigned int FeatureEnabledState; // eax
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  int v9; // eax
  int v10; // eax
  char v11; // cl
  _QWORD *result; // rax

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2790A67,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = ((FeatureEnabledState & 0x80u) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | ((FeatureEnabledState & 3) << 7);
  v8 = FeatureEnabledState & 0xFFFFFF3F;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v8 == 2 )
      v9 = 64;
    v7 |= v9;
  }
  if ( (v7 & 0x400) != 0 && v7 >= 0x800 )
  {
    v10 = v7 & 0x40;
  }
  else
  {
    v10 = v7 & 0x40;
    if ( (v7 & 0x40) == 0 )
    {
      v11 = 0;
      goto LABEL_11;
    }
  }
  v11 = 1;
LABEL_11:
  if ( !v10 || !v11 )
    v5 = 0;
  result = a2;
  *(_DWORD *)a2 = v7 | v5;
  return result;
}
