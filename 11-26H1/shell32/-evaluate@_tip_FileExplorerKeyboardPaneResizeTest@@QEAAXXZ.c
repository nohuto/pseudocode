/*
 * XREFs of ?evaluate@_tip_FileExplorerKeyboardPaneResizeTest@@QEAAXXZ @ 0x18044C1C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@EEAAXXZ @ 0x18044C1B0 (-evaluate@-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z @ 0x1802305D0 (--$is_flag_set@G@test_state@tip2@@QEBA_NG@Z.c)
 */

void __fastcall _tip_FileExplorerKeyboardPaneResizeTest::evaluate(_tip_FileExplorerKeyboardPaneResizeTest *this)
{
  __int64 v1; // r9
  const char *v2; // rdx
  __int64 v3; // rcx
  tip2::details *v4; // rax
  __int64 v5; // r9
  __int16 v6; // r11
  char v7; // r10
  const char *v8; // rdx
  __int64 v9; // rcx
  tip2::details *v10; // rax
  __int64 v11; // r9
  char v12; // r10
  const char *v13; // rdx
  __int16 v14; // r11
  char v15; // r10
  char v16; // r10

  v1 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    if ( tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 1) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::resize_succeeded", v2);
      if ( *(_BYTE *)(v5 + 152) != v7 )
        return;
      *(_WORD *)(v5 + 154) = v6;
LABEL_16:
      *(_QWORD *)(v5 + 160) = v4;
      *(_BYTE *)(v5 + 152) = v6;
      return;
    }
    if ( tip2::test_state::is_flag_set<unsigned short>(v3, 2) )
    {
      v10 = tip2::details::reason_string((tip2::details *)"reason::no_focused_pane", v8);
      if ( *(_BYTE *)(v11 + 152) != v12 )
        return;
      *(_WORD *)(v11 + 154) = 2;
    }
    else
    {
      if ( !tip2::test_state::is_flag_set<unsigned short>(v9, 3) )
      {
        v4 = tip2::details::reason_string((tip2::details *)"reason::resize_failed", v13);
        if ( *(_BYTE *)(v5 + 152) != v16 )
          return;
        *(_WORD *)(v5 + 154) = 4;
        goto LABEL_16;
      }
      v10 = tip2::details::reason_string((tip2::details *)"reason::no_sizer_found", v13);
      if ( *(_BYTE *)(v11 + 152) != v15 )
        return;
      *(_WORD *)(v11 + 154) = v14;
    }
    *(_BYTE *)(v11 + 152) = 2;
    *(_QWORD *)(v11 + 160) = v10;
    return;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_BYTE *)(v1 + 152) = 3;
    *(_WORD *)(v1 + 154) = 16385;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
