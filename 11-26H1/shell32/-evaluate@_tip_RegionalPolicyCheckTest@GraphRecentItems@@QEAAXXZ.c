/*
 * XREFs of ?evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ @ 0x1804DAD78
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAXXZ @ 0x1804DACC0 (-evaluate@-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@EEAAX.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3C80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall GraphRecentItems::_tip_RegionalPolicyCheckTest::evaluate(
        GraphRecentItems::_tip_RegionalPolicyCheckTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  char v6; // r9
  char v7; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 3;
    *(_WORD *)(v3 + 154) = 16385;
    goto LABEL_13;
  }
  if ( !*((_BYTE *)this + 20) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::policy_check_failed", v2);
    if ( *(_BYTE *)(v5 + 152) != v6 )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_7;
  }
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::policy_state_undefined", v2);
    if ( *(_BYTE *)(v5 + 152) != v7 )
      return;
    *(_BYTE *)(v5 + 152) = 2;
    *(_WORD *)(v5 + 154) = 2;
LABEL_7:
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( *(_BYTE *)(v3 + 152) )
    return;
  *(_BYTE *)(v3 + 152) = 1;
  *(_WORD *)(v3 + 154) = 0x8000;
LABEL_13:
  *(_QWORD *)(v3 + 160) = 0LL;
}
