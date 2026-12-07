/*
 * XREFs of ?evaluate@_tip_ContextMenuCreationTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_ContextMenuCreationTest::evaluate(_tip_ContextMenuCreationTest *this, const char *a2)
{
  tip2::details *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  char v5; // r10
  __int64 v6; // r8
  tip2::details *v7; // rax
  __int64 v8; // r8
  char v9; // r10
  char v10; // r10
  char v11; // r10
  char v12; // r10
  char v13; // r10
  __int64 v14; // r8
  tip2::details *v15; // r9
  char v16; // r10
  char v17; // r10
  char v18; // r10
  char v19; // r10
  char v20; // r10
  char v21; // r10
  char v22; // r10
  char v23; // r10
  char v24; // r10
  char v25; // r10
  char v26; // r10
  char v27; // r10

  if ( *((_BYTE *)this + 37) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::already_timed_out", a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) == v5 )
    {
      *(_BYTE *)(v4 + 152) = 4;
      *(_WORD *)(v4 + 154) = 17;
      *(_QWORD *)(v4 + 160) = v2;
    }
    return;
  }
  v6 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v6 + 80) )
  {
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 0x4000;
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v6 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v6 + 152) )
    {
      return;
    }
    *(_WORD *)(v6 + 154) = 16385;
LABEL_7:
    *(_BYTE *)(v6 + 152) = 3;
    *(_QWORD *)(v6 + 160) = 0LL;
    return;
  }
  if ( *((_BYTE *)this + 34) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::retry_timed_out", a2);
    if ( *(_BYTE *)(v8 + 152) != v9 )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 3;
    *(_WORD *)(v8 + 154) = 13;
    goto LABEL_68;
  }
  if ( *((_BYTE *)this + 25) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::retry_on_closed", a2);
    if ( *(_BYTE *)(v8 + 152) != v10 )
    {
      return;
    }
    *(_WORD *)(v8 + 154) = 10;
LABEL_67:
    *(_BYTE *)(v8 + 152) = 1;
LABEL_68:
    *(_QWORD *)(v8 + 160) = v7;
    return;
  }
  if ( !*((_BYTE *)this + 27) )
  {
    if ( *((_BYTE *)this + 29) )
    {
      if ( *((_BYTE *)this + 26) )
      {
        if ( *((_BYTE *)this + 33) )
        {
          if ( *((_BYTE *)this + 31) )
          {
            if ( *((_BYTE *)this + 30) )
            {
              v7 = tip2::details::reason_string((tip2::details *)"reason::unexpected_fallback", a2);
              if ( *(_BYTE *)(v8 + 152) != v24 )
              {
                return;
              }
              *(_BYTE *)(v8 + 152) = 3;
              *(_WORD *)(v8 + 154) = 8;
            }
            else
            {
              v7 = tip2::details::reason_string((tip2::details *)"reason::undocked_extension_unavailable", a2);
              if ( *(_BYTE *)(v8 + 152) != v23 )
              {
                return;
              }
              *(_BYTE *)(v8 + 152) = 3;
              *(_WORD *)(v8 + 154) = 5;
            }
            goto LABEL_68;
          }
          v7 = tip2::details::reason_string((tip2::details *)"reason::xaml_island_not_supported", a2);
          if ( *(_BYTE *)(v8 + 152) != v22 )
          {
            return;
          }
          *(_WORD *)(v8 + 154) = 9;
          goto LABEL_67;
        }
        goto LABEL_41;
      }
    }
    else
    {
      if ( !*((_BYTE *)this + 35) )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::should_not_show_menu", a2);
        if ( *(_BYTE *)(v8 + 152) != v27 )
        {
          return;
        }
        *(_WORD *)(v8 + 154) = 15;
        goto LABEL_67;
      }
      if ( *((_BYTE *)this + 26) )
      {
        if ( *((_BYTE *)this + 36) )
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::user_suppressed_minimenu", a2);
          if ( *(_BYTE *)(v8 + 152) != v25 )
          {
            return;
          }
          *(_BYTE *)(v8 + 152) = 2;
          *(_WORD *)(v8 + 154) = 16;
          goto LABEL_68;
        }
        v7 = tip2::details::reason_string((tip2::details *)"reason::classic_hmenu_created", a2);
        if ( *(_BYTE *)(v8 + 152) != v26 )
        {
          return;
        }
        *(_WORD *)(v8 + 154) = 2;
        goto LABEL_67;
      }
    }
    v7 = tip2::details::reason_string((tip2::details *)"reason::classic_hmenu_creation_failed", a2);
    if ( *(_BYTE *)(v8 + 152) != v21 )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 3;
    *(_WORD *)(v8 + 154) = 7;
    goto LABEL_68;
  }
  if ( *((_BYTE *)this + 39) )
  {
    if ( *((int *)this + 10) < 0 )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::spotlight_rejuvenation_failed", a2);
      if ( *(_BYTE *)(v8 + 152) != v11 )
      {
        return;
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 19;
      goto LABEL_68;
    }
    if ( *((_BYTE *)this + 24) )
    {
      goto LABEL_23;
    }
  }
  if ( !*((_BYTE *)this + 28) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::filtering_failed", a2);
    if ( *(_BYTE *)(v8 + 152) != v13 )
    {
      return;
    }
    *(_BYTE *)(v8 + 152) = 3;
    *(_WORD *)(v8 + 154) = 6;
    goto LABEL_68;
  }
  if ( *((_BYTE *)this + 16) )
  {
    if ( *((_BYTE *)this + 24) )
    {
LABEL_23:
      v7 = tip2::details::reason_string((tip2::details *)"reason::mini_xamlmenu_created", a2);
      if ( *(_BYTE *)(v8 + 152) != v12 )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 4;
      goto LABEL_67;
    }
    if ( *((_BYTE *)this + 38) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::menu_dismissed", a2);
      if ( *(_BYTE *)(v8 + 152) != v17 )
      {
        return;
      }
      *(_WORD *)(v8 + 154) = 18;
      goto LABEL_67;
    }
    if ( !*((_BYTE *)this + 32) && *((_BYTE *)this + 33) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::xaml_island_not_available", a2);
      if ( *(_BYTE *)(v8 + 152) != v18 )
      {
        return;
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 11;
      goto LABEL_68;
    }
    if ( !*((_BYTE *)this + 29) || *((_BYTE *)this + 33) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::mini_menu_creation_failed", a2);
      if ( *(_BYTE *)(v8 + 152) != v20 )
      {
        return;
      }
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 1;
      goto LABEL_68;
    }
LABEL_41:
    v7 = tip2::details::reason_string((tip2::details *)"reason::do_not_show_xaml_island", a2);
    if ( *(_BYTE *)(v8 + 152) != v19 )
    {
      return;
    }
    *(_WORD *)(v8 + 154) = 12;
    goto LABEL_67;
  }
  v15 = tip2::details::reason_string((tip2::details *)"reason::mini_hmenu_not_created", a2);
  if ( *(_BYTE *)(v14 + 152) == v16 )
  {
    *(_QWORD *)(v14 + 160) = v15;
    *(_BYTE *)(v14 + 152) = 3;
    *(_WORD *)(v14 + 154) = 3;
  }
}
