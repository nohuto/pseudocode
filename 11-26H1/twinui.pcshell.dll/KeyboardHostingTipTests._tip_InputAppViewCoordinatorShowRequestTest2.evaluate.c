/*
 * XREFs of ?evaluate@_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2::evaluate(
        KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2 *this,
        const char *a2)
{
  tip2::details *v2; // rax
  __int64 *v3; // r9
  __int64 v4; // rcx
  char v5; // r11
  __int64 *v6; // r9
  char v7; // r11
  tip2::details *v8; // rax
  __int64 *v9; // r9
  __int64 v10; // rdx
  char v11; // r11
  __int64 *v12; // r9
  char v13; // r11
  __int64 *v14; // r9
  char v15; // r11
  __int64 *v16; // r9
  char v17; // r11
  __int64 v18; // r8
  char v19; // r11
  __int64 v20; // r8
  char v21; // r11
  __int64 v22; // r9
  tip2::details *v23; // rax
  __int64 v24; // r9
  char v25; // r11
  int v26; // eax
  tip2::details *v27; // rax
  __int64 v28; // r9
  char v29; // r11
  char v30; // r11
  char v31; // r11
  __int16 v32; // r10
  char v33; // r11
  __int16 v34; // r11

  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 172LL) = 56561732;
  }
  if ( *((_BYTE *)this + 35) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::shutdown_services", a2);
    v4 = *v3;
    if ( *(_BYTE *)(*v3 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 29;
    goto LABEL_6;
  }
  if ( *((_BYTE *)this + 29) )
  {
    if ( *((_BYTE *)this + 30) )
    {
      v2 = tip2::details::reason_string((tip2::details *)"reason::mdm_policy_rejected_show", a2);
      v4 = *v6;
      if ( *(_BYTE *)(*v6 + 152) == v7 )
      {
        *(_WORD *)(v4 + 154) = 26;
LABEL_6:
        *(_BYTE *)(v4 + 152) = 4;
        *(_QWORD *)(v4 + 160) = v2;
        return;
      }
      return;
    }
    if ( *((_BYTE *)this + 31) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::osk_launched", a2);
      v10 = *v9;
      if ( *(_BYTE *)(*v9 + 152) != v11 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 27;
LABEL_14:
      *(_BYTE *)(v10 + 152) = 1;
      goto LABEL_15;
    }
    v8 = tip2::details::reason_string((tip2::details *)"reason::refused_by_tabtipadapter", a2);
    v10 = *v12;
    if ( *(_BYTE *)(*v12 + 152) != v13 )
    {
      return;
    }
    *(_BYTE *)(v10 + 152) = 3;
    *(_WORD *)(v10 + 154) = 25;
    goto LABEL_15;
  }
  if ( !*((_BYTE *)this + 28) )
  {
    if ( *((_BYTE *)this + 20) && *((_BYTE *)this + 19) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::view_hidden", a2);
      v10 = *v16;
      if ( *(_BYTE *)(*v16 + 152) != v17 )
      {
        return;
      }
      *(_WORD *)(v10 + 154) = 23;
      goto LABEL_14;
    }
    if ( !*((_BYTE *)this + 18) || *((_BYTE *)this + 17) )
    {
      if ( !*((_BYTE *)this + 34) || *((_BYTE *)this + 33) )
      {
        v22 = *((_QWORD *)this + 1);
        if ( (*(_DWORD *)(v22 + 56) & 0x200) == 0 )
        {
          if ( !*(_BYTE *)(v22 + 152) )
          {
            *(_BYTE *)(v22 + 152) = 3;
            *(_WORD *)(v22 + 154) = 16385;
            *(_QWORD *)(v22 + 160) = 0LL;
          }
          return;
        }
        if ( *((_BYTE *)this + 32) )
        {
          v23 = tip2::details::reason_string((tip2::details *)"reason::view_win8keyboard", a2);
          if ( *(_BYTE *)(v24 + 152) != v25 )
          {
            return;
          }
          *(_WORD *)(v24 + 154) = 5;
        }
        else
        {
          v26 = *((_DWORD *)this + 6);
          switch ( v26 )
          {
            case 0:
              v27 = tip2::details::reason_string((tip2::details *)"reason::view_touchkeyboard", a2);
              if ( *(_BYTE *)(v28 + 152) == v29 )
              {
                *(_QWORD *)(v28 + 160) = v27;
                *(_BYTE *)(v28 + 152) = 1;
                *(_WORD *)(v28 + 154) = 1;
              }
              return;
            case 4:
              v23 = tip2::details::reason_string((tip2::details *)"reason::view_voicetyping", a2);
              if ( *(_BYTE *)(v24 + 152) != v30 )
              {
                return;
              }
              *(_WORD *)(v24 + 154) = 2;
              break;
            case 2:
              v23 = tip2::details::reason_string((tip2::details *)"reason::view_emoji", a2);
              if ( *(_BYTE *)(v24 + 152) != v31 )
              {
                return;
              }
              *(_WORD *)(v24 + 154) = 3;
              break;
            case 13:
              v23 = tip2::details::reason_string((tip2::details *)"reason::view_smartactions", a2);
              if ( *(_BYTE *)(v24 + 152) != v33 )
              {
                return;
              }
              *(_WORD *)(v24 + 154) = v32;
              break;
            default:
              v23 = tip2::details::reason_string((tip2::details *)"reason::view_unknown", a2);
              if ( *(_BYTE *)(v24 + 152) != (_BYTE)v34 )
              {
                return;
              }
              *(_WORD *)(v24 + 154) = v34;
              break;
          }
        }
        *(_QWORD *)(v24 + 160) = v23;
        *(_BYTE *)(v24 + 152) = 1;
        return;
      }
      v8 = tip2::details::reason_string((tip2::details *)"reason::inputapp_not_active", a2);
      v10 = *(_QWORD *)(v20 + 8);
      if ( *(_BYTE *)(v10 + 152) != v21 )
      {
        return;
      }
      *(_BYTE *)(v10 + 152) = 3;
      *(_WORD *)(v10 + 154) = 28;
    }
    else
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::still_cloaked", a2);
      v10 = *(_QWORD *)(v18 + 8);
      if ( *(_BYTE *)(v10 + 152) != v19 )
      {
        return;
      }
      *(_BYTE *)(v10 + 152) = 3;
      *(_WORD *)(v10 + 154) = 21;
    }
LABEL_15:
    *(_QWORD *)(v10 + 160) = v8;
    return;
  }
  v2 = tip2::details::reason_string((tip2::details *)"reason::another_show_request", a2);
  v4 = *v14;
  if ( *(_BYTE *)(*v14 + 152) == v15 )
  {
    *(_WORD *)(v4 + 154) = 24;
    goto LABEL_6;
  }
}
