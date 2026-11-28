/*
 * XREFs of ?evaluate@_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@QEAAXXZ @ 0x1803177D4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXXZ @ 0x180317780 (-evaluate@-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803170BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest::evaluate(
        MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r8
  char v4; // al
  tip2::details *v5; // rax
  __int64 v6; // r8
  char v7; // r10
  char v8; // r10
  char v9; // r10
  char v10; // r10

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v3 + 80) )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_WORD *)(v3 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v3 + 56) & 0x200) != 0 )
  {
    v4 = *((_BYTE *)this + 17);
    if ( *((_BYTE *)this + 16) )
    {
      if ( v4 )
      {
        v5 = tip2::details::reason_string((tip2::details *)"reason::run_command_accept", v2);
        if ( *(_BYTE *)(v6 + 152) != v7 )
          return;
        *(_BYTE *)(v6 + 152) = 1;
        *(_WORD *)(v6 + 154) = 1;
        goto LABEL_20;
      }
      v5 = tip2::details::reason_string((tip2::details *)"reason::run_command_deny", v2);
      if ( *(_BYTE *)(v6 + 152) != v8 )
        return;
      *(_WORD *)(v6 + 154) = 2;
    }
    else if ( v4 )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::copy_text_accept", v2);
      if ( *(_BYTE *)(v6 + 152) != v9 )
        return;
      *(_WORD *)(v6 + 154) = 3;
    }
    else
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::copy_text_deny", v2);
      if ( *(_BYTE *)(v6 + 152) != v10 )
        return;
      *(_WORD *)(v6 + 154) = 4;
    }
    *(_BYTE *)(v6 + 152) = 1;
LABEL_20:
    *(_QWORD *)(v6 + 160) = v5;
    return;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_WORD *)(v3 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v3 + 152) = 3;
    *(_QWORD *)(v3 + 160) = 0LL;
  }
}
