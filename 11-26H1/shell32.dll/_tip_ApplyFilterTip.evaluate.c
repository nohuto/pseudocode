/*
 * XREFs of ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_ApplyFilterTip::evaluate(_tip_ApplyFilterTip *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdi
  const char *v7; // rdx
  tip2::details *v8; // rax
  __int64 v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx
  const char *v12; // rdx
  const char *v13; // rdx
  const char *v14; // rdx
  __int64 v15; // rax

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 17) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::filter_not_specified", a2);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 8;
    }
    else if ( *((_BYTE *)this + 16) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::filter_with_allfiletypes", a2);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = 1;
    }
    else
    {
      if ( !*((_BYTE *)this + 18) )
      {
        v6 = (_QWORD *)((char *)this + 24);
        if ( std::wstring::_Equal((_QWORD *)this + 3, (__int64)L"Word") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_word", v7);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 2;
        }
        else if ( std::wstring::_Equal(v6, (__int64)L"Excel") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_excel", v10);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 3;
        }
        else if ( std::wstring::_Equal(v6, (__int64)L"PowerPoint") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_powerpoint", v11);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 4;
        }
        else if ( std::wstring::_Equal(v6, (__int64)L"Image") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_images", v12);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 5;
        }
        else if ( std::wstring::_Equal(v6, (__int64)L"Video") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_videos", v13);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 6;
        }
        else
        {
          if ( !std::wstring::_Equal(v6, (__int64)L"PDF") )
          {
            v15 = *((_QWORD *)this + 1);
            if ( !*(_BYTE *)(v15 + 152) )
            {
              *(_BYTE *)(v15 + 152) = 1;
              *(_WORD *)(v15 + 154) = 0x8000;
              *(_QWORD *)(v15 + 160) = 0LL;
            }
            return;
          }
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_pdf", v14);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 7;
        }
        *(_BYTE *)(v9 + 152) = 1;
        *(_QWORD *)(v9 + 160) = v8;
        return;
      }
      v4 = tip2::details::reason_string((tip2::details *)"reason::filter_repeat_with_allfiletypes", a2);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = 10;
    }
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
