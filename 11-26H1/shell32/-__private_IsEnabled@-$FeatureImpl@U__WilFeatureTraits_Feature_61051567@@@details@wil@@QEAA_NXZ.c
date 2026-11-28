/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ @ 0x180215D18
 * Callers:
 *     SHGetThreadUndoManager @ 0x1800D31A0 (SHGetThreadUndoManager.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x1800D4D28 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803DD1B0 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180214A48 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023C9BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61051567__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
