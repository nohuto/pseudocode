/*
 * XREFs of ?evaluate@_tip_ContextMenuSelectionTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_ContextMenuSelectionTest::evaluate(_tip_ContextMenuSelectionTest *this)
{
  __int64 v1; // r8
  const char *v2; // rdx
  const char *v3; // rdx
  const char *v4; // rdx
  tip2::details *v5; // rax
  __int64 v6; // r8
  char v7; // r10
  char v8; // r10
  char v9; // r10
  char v10; // r10
  char v11; // r10
  char v12; // r10
  char v13; // r10
  char v14; // r10
  char v15; // r10
  char v16; // r10
  char v17; // r10

  v1 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v1 + 80) )
  {
    if ( *(_BYTE *)(v1 + 152) )
    {
      return;
    }
    *(_WORD *)(v1 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    v2 = (const char *)(unsigned int)(*((_DWORD *)this + 4) - 1);
    if ( *((_DWORD *)this + 4) == 1 )
    {
      if ( *((_DWORD *)this + 5) )
      {
        v5 = tip2::details::reason_string((tip2::details *)"reason::classic_hmenu_item_selected", v2);
        if ( *(_BYTE *)(v6 + 152) != v17 )
        {
          return;
        }
        *(_WORD *)(v6 + 154) = 5;
      }
      else
      {
        v5 = tip2::details::reason_string((tip2::details *)"reason::classic_hmenu_cancelled", v2);
        if ( *(_BYTE *)(v6 + 152) != v16 )
        {
          return;
        }
        *(_WORD *)(v6 + 154) = 6;
      }
    }
    else
    {
      v3 = (const char *)(unsigned int)(*((_DWORD *)this + 4) - 2);
      if ( *((_DWORD *)this + 4) == 2 )
      {
        if ( *((_DWORD *)this + 5) )
        {
          v5 = tip2::details::reason_string((tip2::details *)"reason::mini_hmenu_item_selected", v3);
          if ( *(_BYTE *)(v6 + 152) != v15 )
          {
            return;
          }
          *(_BYTE *)(v6 + 152) = 1;
          *(_WORD *)(v6 + 154) = 1;
          goto LABEL_41;
        }
        v5 = tip2::details::reason_string((tip2::details *)"reason::mini_hmenu_cancelled", v3);
        if ( *(_BYTE *)(v6 + 152) != v14 )
        {
          return;
        }
        *(_WORD *)(v6 + 154) = 2;
      }
      else
      {
        v4 = (const char *)(unsigned int)(*((_DWORD *)this + 4) - 3);
        if ( *((_DWORD *)this + 4) == 3 )
        {
          if ( *((_BYTE *)this + 28) )
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::mini_xamlmenu_show_cancelled", v4);
            if ( *(_BYTE *)(v6 + 152) != v11 )
            {
              return;
            }
            *(_WORD *)(v6 + 154) = 10;
          }
          else if ( *((_DWORD *)this + 5) )
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::mini_xamlmenu_item_selected", v4);
            if ( *(_BYTE *)(v6 + 152) != v13 )
            {
              return;
            }
            *(_WORD *)(v6 + 154) = 7;
          }
          else
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::mini_xamlmenu_cancelled", v4);
            if ( *(_BYTE *)(v6 + 152) != v12 )
            {
              return;
            }
            *(_WORD *)(v6 + 154) = 8;
          }
        }
        else
        {
          if ( *((_DWORD *)this + 4) != 4 )
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::unknown_menu_type", v4);
            if ( *(_BYTE *)(v6 + 152) != v7 )
            {
              return;
            }
            *(_BYTE *)(v6 + 152) = 3;
            *(_WORD *)(v6 + 154) = 9;
            goto LABEL_41;
          }
          if ( *((_DWORD *)this + 8) != *((_DWORD *)this + 9) )
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::default_menu_item_mismatch", v4);
            if ( *(_BYTE *)(v6 + 152) != v8 )
            {
              return;
            }
            *(_BYTE *)(v6 + 152) = 2;
            *(_WORD *)(v6 + 154) = 11;
            goto LABEL_41;
          }
          if ( *((_DWORD *)this + 5) )
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::expanded_hmenu_item_selected", v4);
            if ( *(_BYTE *)(v6 + 152) != v10 )
            {
              return;
            }
            *(_WORD *)(v6 + 154) = 3;
          }
          else
          {
            v5 = tip2::details::reason_string((tip2::details *)"reason::expanded_hmenu_cancelled", v4);
            if ( *(_BYTE *)(v6 + 152) != v9 )
            {
              return;
            }
            *(_WORD *)(v6 + 154) = 4;
          }
        }
      }
    }
    *(_BYTE *)(v6 + 152) = 1;
LABEL_41:
    *(_QWORD *)(v6 + 160) = v5;
    return;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_WORD *)(v1 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v1 + 152) = 3;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
