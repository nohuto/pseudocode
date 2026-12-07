/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnterDesktopMode@BackTracker@@AEAAJXZ
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 403LL, (__int64)&aShellTwinuiShe_3, v4);
  }
  v5 = a1 - 104;
  v6 = *(_DWORD *)(a1 - 104 + 544);
  if ( v6 == 1 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 404LL, (__int64)&aShellTwinuiShe_3, (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  v8 = (a2 != 1) + 2;
  if ( v6 == v8 )
  {
    return 0LL;
  }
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
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 415LL, (__int64)&aShellTwinuiShe_3, (const char *)(unsigned int)v10);
  BackTracker::Reset(v5, 0);
  return v11;
}
