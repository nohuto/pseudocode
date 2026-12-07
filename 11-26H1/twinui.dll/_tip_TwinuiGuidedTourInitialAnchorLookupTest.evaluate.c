/*
 * XREFs of ?evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_TwinuiGuidedTourInitialAnchorLookupTest::evaluate(const __m128i *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  const __m128i *v6; // rbx
  const char *v7; // rdx
  tip2::details *v8; // rax
  __int64 v9; // rcx

  v2 = this->m128i_i64[1];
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
    if ( !this[10].m128i_i32[3] )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::lookup_not_started", a2);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 31;
      goto LABEL_11;
    }
    if ( this[10].m128i_i8[8] )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::anchor_found_successfully", a2);
      if ( *(_BYTE *)(v5 + 152) )
      {
        return;
      }
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = 1;
LABEL_11:
      *(_QWORD *)(v5 + 160) = v4;
      return;
    }
    v6 = this + 11;
    if ( this[12].m128i_i64[0]
      && std::wstring::find(this + 11, (const __m128i *)L"TYPE_E_ELEMENTNOTFOUND") == -1
      && std::wstring::find(v6, (const __m128i *)L"80040064") == -1 )
    {
      if ( std::wstring::find(v6, (const __m128i *)L"ERROR_INVALID_DATA") != -1
        || std::wstring::find(v6, (const __m128i *)L"8007000D") != -1
        || std::wstring::find(v6, (const __m128i *)L"ERROR_BAD_FORMAT") != -1
        || std::wstring::find(v6, (const __m128i *)L"8007000B") != -1 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::invalid_query", v7);
        v9 = this->m128i_i64[1];
        if ( *(_BYTE *)(v9 + 152) )
        {
          return;
        }
        *(_WORD *)(v9 + 154) = 14;
        goto LABEL_30;
      }
      if ( std::wstring::find(v6, (const __m128i *)L"ERROR_NOT_FOUND") != -1
        || std::wstring::find(v6, (const __m128i *)L"80070490") != -1 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::window_not_found", a2);
        v9 = this->m128i_i64[1];
        if ( *(_BYTE *)(v9 + 152) )
        {
          return;
        }
        *(_WORD *)(v9 + 154) = 12;
LABEL_30:
        *(_QWORD *)(v9 + 160) = v8;
        *(_BYTE *)(v9 + 152) = 3;
        return;
      }
    }
    v8 = tip2::details::reason_string((tip2::details *)"reason::anchor_not_found", a2);
    v9 = this->m128i_i64[1];
    if ( *(_BYTE *)(v9 + 152) )
    {
      return;
    }
    *(_WORD *)(v9 + 154) = 10;
    goto LABEL_30;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
