/*
 * XREFs of TabletModeHelpers::QueryTabletModeCallback @ 0x1800C9B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x18016E76C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall TabletModeHelpers::QueryTabletModeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _DWORD *a5,
        ULONG a6)
{
  char IsEnabled; // al
  const char *v8; // r9
  int v9; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl);
  v9 = 0;
  if ( IsEnabled )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v8);
  if ( a5 && a6 == 4 )
  {
    LOBYTE(v9) = *a5 != 0;
    *a4 = v9;
  }
  return 0LL;
}
