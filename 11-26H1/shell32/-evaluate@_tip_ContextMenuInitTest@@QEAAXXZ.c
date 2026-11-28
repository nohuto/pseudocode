/*
 * XREFs of ?evaluate@_tip_ContextMenuInitTest@@QEAAXXZ @ 0x180293A50
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@EEAAXXZ @ 0x18034D620 (-evaluate@-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ @ 0x180212440 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60813048@@@details@wil@@QEAA_NXZ.c)
 *     ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z @ 0x1802305D0 (--$is_flag_set@G@test_state@tip2@@QEBA_NG@Z.c)
 */

void __fastcall _tip_ContextMenuInitTest::evaluate(_tip_ContextMenuInitTest *this)
{
  __int64 v1; // r9
  const char *v3; // rdx
  __int64 v4; // rcx
  tip2::details *v5; // rax
  __int64 v6; // r9
  __int16 v7; // r10
  const char *v8; // rdx
  const char *v9; // rdx
  __int64 v10; // rcx
  const char *v11; // rdx
  __int64 v12; // rcx
  char *v13; // rcx
  __int16 v14; // r11
  __int64 v15; // rcx
  const char *v16; // rdx
  char v17; // r10

  v1 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v1 + 80) )
  {
    if ( *(_BYTE *)(v1 + 152) )
      return;
    *(_WORD *)(v1 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    if ( tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 2) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::xaml_menu_shown_with_access_keys", v3);
      if ( *(_BYTE *)(v6 + 152) )
        return;
      *(_BYTE *)(v6 + 152) = 1;
LABEL_11:
      *(_WORD *)(v6 + 154) = v7;
LABEL_33:
      *(_QWORD *)(v6 + 160) = v5;
      return;
    }
    if ( tip2::test_state::is_flag_set<unsigned short>(v4, 1) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::xaml_menu_shown", v8);
      if ( *(_BYTE *)(v6 + 152) )
        return;
      *(_BYTE *)(v6 + 152) = 1;
      *(_WORD *)(v6 + 154) = 1;
      goto LABEL_33;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60813048>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60813048>::GetImpl'::`2'::impl) )
    {
      if ( tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 3) )
      {
        v5 = tip2::details::reason_string((tip2::details *)"reason::shift_right_click_win10_menu_shown", v9);
        if ( *(_BYTE *)(v6 + 152) )
          return;
        *(_BYTE *)(v6 + 152) = 1;
        goto LABEL_11;
      }
      if ( tip2::test_state::is_flag_set<unsigned short>(v10, 9) )
      {
        v13 = "reason::should_show_legacy_menu";
LABEL_21:
        v5 = tip2::details::reason_string((tip2::details *)v13, v11);
        if ( *(_BYTE *)(v6 + 152) )
          return;
        *(_BYTE *)(v6 + 152) = 1;
LABEL_23:
        *(_WORD *)(v6 + 154) = v14;
        goto LABEL_33;
      }
      if ( tip2::test_state::is_flag_set<unsigned short>(v12, 5) )
      {
        v13 = "reason::any_other_success_case_reason_for_showing_win10_menu";
        goto LABEL_21;
      }
      if ( tip2::test_state::is_flag_set<unsigned short>(v15, 11) )
      {
        v13 = "reason::nav_pane_context_menu_shown";
        goto LABEL_21;
      }
    }
    if ( !tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 10) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::no_menu_shown", v16);
      if ( *(_BYTE *)(v6 + 152) )
        return;
      *(_BYTE *)(v6 + 152) = v17;
      *(_WORD *)(v6 + 154) = 8;
      goto LABEL_33;
    }
    v5 = tip2::details::reason_string((tip2::details *)"reason::reset_before_completion", v16);
    if ( *(_BYTE *)(v6 + 152) )
      return;
    *(_BYTE *)(v6 + 152) = 4;
    goto LABEL_23;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_WORD *)(v1 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v1 + 152) = 3;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
