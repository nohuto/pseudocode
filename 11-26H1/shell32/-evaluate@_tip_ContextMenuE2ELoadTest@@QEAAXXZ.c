/*
 * XREFs of ?evaluate@_tip_ContextMenuE2ELoadTest@@QEAAXXZ @ 0x1802772A4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXXZ @ 0x18034D600 (-evaluate@-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z @ 0x1802305D0 (--$is_flag_set@G@test_state@tip2@@QEBA_NG@Z.c)
 */

void __fastcall _tip_ContextMenuE2ELoadTest::evaluate(_tip_ContextMenuE2ELoadTest *this)
{
  __int64 v1; // r9
  __int16 v2; // bx
  const char *v3; // rdx
  __int64 v4; // rcx
  char *v5; // rcx
  tip2::details *v6; // rax
  __int64 v7; // r9
  char v8; // r10
  const char *v9; // rdx
  __int64 v10; // rcx
  char *v11; // rcx
  __int16 v12; // r11
  char v13; // r10
  __int64 v14; // rcx
  char v15; // r11
  char v16; // r10

  v1 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    v2 = 1;
    if ( tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 1) )
    {
      v5 = "reason::xaml_menu_fully_loaded";
LABEL_6:
      v6 = tip2::details::reason_string((tip2::details *)v5, v3);
      if ( *(_BYTE *)(v7 + 152) != v8 )
        return;
      *(_BYTE *)(v7 + 152) = v2;
      *(_WORD *)(v7 + 154) = v2;
LABEL_18:
      *(_QWORD *)(v7 + 160) = v6;
      return;
    }
    if ( tip2::test_state::is_flag_set<unsigned short>(v4, 2) )
    {
      v11 = "reason::no_deferred_extensions";
    }
    else
    {
      if ( !tip2::test_state::is_flag_set<unsigned short>(v10, 3) )
      {
        v2 = 4;
        if ( !tip2::test_state::is_flag_set<unsigned short>(v14, 4) )
        {
          v6 = tip2::details::reason_string((tip2::details *)"reason::unknown_failure", v3);
          if ( *(_BYTE *)(v7 + 152) != v16 )
            return;
          *(_BYTE *)(v7 + 152) = v15;
          *(_WORD *)(v7 + 154) = 5;
          goto LABEL_18;
        }
        v5 = "reason::reset_before_completion";
        goto LABEL_6;
      }
      v11 = "reason::classic_menu_shown";
    }
    v6 = tip2::details::reason_string((tip2::details *)v11, v9);
    if ( *(_BYTE *)(v7 + 152) != v13 )
      return;
    *(_BYTE *)(v7 + 152) = 1;
    *(_WORD *)(v7 + 154) = v12;
    goto LABEL_18;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_BYTE *)(v1 + 152) = 3;
    *(_WORD *)(v1 + 154) = 16385;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
