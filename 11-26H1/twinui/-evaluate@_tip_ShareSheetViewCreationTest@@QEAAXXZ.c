/*
 * XREFs of ?evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ @ 0x1801FB608
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801FB450 (-evaluate@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18013C220 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ShareSheetViewCreationTest::evaluate(_tip_ShareSheetViewCreationTest *this, const char *a2)
{
  tip2::details *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // r11
  __int64 v7; // r8
  char v8; // r11
  __int64 v9; // r8
  char v10; // r11
  __int64 v11; // r8
  char v12; // r11
  __int64 v13; // r8
  char v14; // r11
  __int64 v15; // r8
  char v16; // r11
  __int64 v17; // r8
  char v18; // r11
  __int64 v19; // r8
  char v20; // r11
  _BYTE *v21; // rax
  char v22; // cl
  __int64 v23; // r8
  char v24; // r11
  __int64 v25; // r8
  char v26; // r11
  __int64 v27; // r9
  tip2::details *v28; // rax
  __int64 v29; // r9
  char v30; // r10
  char v31; // r11

  if ( !*((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::failure_previous_sharesheet_not_dismissed", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( *(_BYTE *)(v5 + 152) != v6 )
      return;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 19) )
  {
    if ( *((_BYTE *)this + 20) )
    {
      if ( *((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 23) )
        {
          if ( *((_BYTE *)this + 24) )
          {
            if ( *((_BYTE *)this + 25) )
            {
              if ( *((_BYTE *)this + 26) )
              {
                v21 = (char *)this + 29;
                if ( *((_BYTE *)this + 27) || (v22 = 1, *v21) )
                  v22 = 0;
                if ( v22 )
                {
                  v3 = tip2::details::reason_string((tip2::details *)"reason::failure_view_created_not_called", a2);
                  v5 = *(_QWORD *)(v23 + 8);
                  if ( *(_BYTE *)(v5 + 152) == v24 )
                  {
                    *(_WORD *)(v5 + 154) = 9;
                    goto LABEL_4;
                  }
                }
                else if ( *((_BYTE *)this + 28) )
                {
                  v3 = tip2::details::reason_string((tip2::details *)"reason::failure_frame_wrapper_is_null", a2);
                  v5 = *(_QWORD *)(v25 + 8);
                  if ( *(_BYTE *)(v5 + 152) == v26 )
                  {
                    *(_WORD *)(v5 + 154) = 10;
                    goto LABEL_4;
                  }
                }
                else
                {
                  v27 = *((_QWORD *)this + 1);
                  if ( (*(_DWORD *)(v27 + 56) & 0x200) != 0 )
                  {
                    if ( *v21 )
                    {
                      v28 = tip2::details::reason_string((tip2::details *)"reason::success_sharesheet_shown", a2);
                      if ( *(_BYTE *)(v29 + 152) == v31 )
                      {
                        *(_BYTE *)(v29 + 152) = v30;
                        *(_WORD *)(v29 + 154) = 11;
                        *(_QWORD *)(v29 + 160) = v28;
                      }
                    }
                  }
                  else if ( !*(_BYTE *)(v27 + 152) )
                  {
                    *(_BYTE *)(v27 + 152) = 3;
                    *(_WORD *)(v27 + 154) = 16385;
                    *(_QWORD *)(v27 + 160) = 0LL;
                  }
                }
              }
              else
              {
                v3 = tip2::details::reason_string((tip2::details *)"reason::failure_args_init_not_called", a2);
                v5 = *(_QWORD *)(v19 + 8);
                if ( *(_BYTE *)(v5 + 152) == v20 )
                {
                  *(_WORD *)(v5 + 154) = 8;
                  goto LABEL_4;
                }
              }
            }
            else
            {
              v3 = tip2::details::reason_string((tip2::details *)"reason::failure_start_modal_unsuccessful", a2);
              v5 = *(_QWORD *)(v17 + 8);
              if ( *(_BYTE *)(v5 + 152) == v18 )
              {
                *(_WORD *)(v5 + 154) = 7;
                goto LABEL_4;
              }
            }
          }
          else
          {
            v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_toplevelhost_unsuccessful", a2);
            v5 = *(_QWORD *)(v15 + 8);
            if ( *(_BYTE *)(v5 + 152) == v16 )
            {
              *(_WORD *)(v5 + 154) = 6;
              goto LABEL_4;
            }
          }
        }
        else
        {
          v3 = tip2::details::reason_string((tip2::details *)"reason::failure_set_position_unsuccessful", a2);
          v5 = *(_QWORD *)(v13 + 8);
          if ( *(_BYTE *)(v5 + 152) == v14 )
          {
            *(_WORD *)(v5 + 154) = 5;
            goto LABEL_4;
          }
        }
      }
      else
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_FrameWindow_unsuccessful", a2);
        v5 = *(_QWORD *)(v11 + 8);
        if ( *(_BYTE *)(v5 + 152) == v12 )
        {
          *(_WORD *)(v5 + 154) = 4;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_title_bar_unsuccessful", a2);
      v5 = *(_QWORD *)(v9 + 8);
      if ( *(_BYTE *)(v5 + 152) == v10 )
      {
        *(_BYTE *)(v5 + 152) = 3;
        *(_WORD *)(v5 + 154) = 3;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::failure_get_frame_unsuccessful", a2);
    v5 = *(_QWORD *)(v7 + 8);
    if ( *(_BYTE *)(v5 + 152) == v8 )
    {
      *(_WORD *)(v5 + 154) = 2;
LABEL_4:
      *(_BYTE *)(v5 + 152) = 3;
LABEL_5:
      *(_QWORD *)(v5 + 160) = v3;
    }
  }
}
