/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180548E98
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180548680 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180480B30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAA_NW.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_46702346>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int v7; // edx
  int v8; // r8d
  int v9; // r10d
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  char v13; // si
  char IsEnabled; // al
  _QWORD *result; // rax

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2C89F0A,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = (FeatureEnabledState & 3) << 7;
  v8 = (FeatureEnabledState & 0x40) != 0 ? 0x800 : 0;
  v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | v8 | v7;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v10 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v10 = 64;
    v11 = v9 | v10;
  }
  else
  {
    v10 = 64;
    v11 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | v8 | v7;
  }
  v12 = v9 | v10;
  *(_DWORD *)a2 = v11;
  if ( (v12 & 0x400) != 0 && v12 >= 0x800 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    IsEnabled = 0;
    if ( (v12 & 0x40) == 0 )
      goto LABEL_13;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ConfAccImp>::GetImpl'::`2'::impl);
  if ( v13 && !IsEnabled )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_13:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !IsEnabled )
    v5 = 0;
  result = a2;
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return result;
}
