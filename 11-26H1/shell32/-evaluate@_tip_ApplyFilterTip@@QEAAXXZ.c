/*
 * XREFs of ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x1802A1734
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXXZ @ 0x18034D5A0 (-evaluate@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1803489EC (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 */

void __fastcall _tip_ApplyFilterTip::evaluate(_tip_ApplyFilterTip *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  char *v6; // rdi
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
      return;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 17) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::filter_not_specified", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 8;
    }
    else if ( *((_BYTE *)this + 16) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::filter_with_allfiletypes", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = 1;
    }
    else
    {
      if ( !*((_BYTE *)this + 18) )
      {
        v6 = (char *)this + 24;
        if ( (unsigned __int8)std::wstring::_Equal((char *)this + 24, L"Word") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_word", v7);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
            return;
          *(_WORD *)(v9 + 154) = 2;
        }
        else if ( (unsigned __int8)std::wstring::_Equal(v6, L"Excel") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_excel", v10);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
            return;
          *(_WORD *)(v9 + 154) = 3;
        }
        else if ( (unsigned __int8)std::wstring::_Equal(v6, L"PowerPoint") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_powerpoint", v11);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
            return;
          *(_WORD *)(v9 + 154) = 4;
        }
        else if ( (unsigned __int8)std::wstring::_Equal(v6, L"Image") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_images", v12);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
            return;
          *(_WORD *)(v9 + 154) = 5;
        }
        else if ( (unsigned __int8)std::wstring::_Equal(v6, L"Video") )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::filter_with_videos", v13);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
            return;
          *(_WORD *)(v9 + 154) = 6;
        }
        else
        {
          if ( !(unsigned __int8)std::wstring::_Equal(v6, L"PDF") )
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
            return;
          *(_WORD *)(v9 + 154) = 7;
        }
        *(_BYTE *)(v9 + 152) = 1;
        *(_QWORD *)(v9 + 160) = v8;
        return;
      }
      v4 = tip2::details::reason_string((tip2::details *)"reason::filter_repeat_with_allfiletypes", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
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
