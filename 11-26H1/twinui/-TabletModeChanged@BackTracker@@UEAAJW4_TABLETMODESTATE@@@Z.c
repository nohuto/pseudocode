/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800D41F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnterDesktopMode@BackTracker@@AEAAJXZ @ 0x1800B134C (-EnterDesktopMode@BackTracker@@AEAAJXZ.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800B1394 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  const char *v4; // r9
  __int64 v5; // rbx
  int v6; // ecx
  int v8; // eax
  BackTracker *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x193,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v4);
  v5 = a1 - 104;
  v6 = *(_DWORD *)(a1 - 104 + 544);
  if ( v6 == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x194,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v8 = (a2 != 1) + 2;
  if ( v6 == v8 )
    return 0LL;
  *(_DWORD *)(a1 + 440) = v8;
  v9 = (BackTracker *)(a1 - 104);
  if ( a2 == 1 )
  {
    BackTracker::Reset((__int64)v9, 2);
    return 0LL;
  }
  v10 = BackTracker::EnterDesktopMode(v9);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19F,
    (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)v10);
  BackTracker::Reset(v5, 0);
  return v11;
}
