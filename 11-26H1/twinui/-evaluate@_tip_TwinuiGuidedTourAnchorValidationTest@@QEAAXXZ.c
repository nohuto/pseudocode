/*
 * XREFs of ?evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ @ 0x1803211C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXXZ @ 0x180321190 (-evaluate@-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18013C220 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18032164C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

void __fastcall _tip_TwinuiGuidedTourAnchorValidationTest::evaluate(
        _tip_TwinuiGuidedTourAnchorValidationTest *this,
        const char *a2)
{
  tip2::details *v3; // rax
  __int64 v4; // rcx
  char *v5; // rdi
  const char *v6; // rdx
  tip2::details *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  tip2::details *v10; // rax
  __int64 v11; // r8

  if ( !*((_DWORD *)this + 24) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::validation_not_started", a2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 21;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 93) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::all_anchors_validated", a2);
    v4 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v4 + 152) )
    {
      *(_BYTE *)(v4 + 152) = 1;
      *(_WORD *)(v4 + 154) = 1;
LABEL_4:
      *(_QWORD *)(v4 + 160) = v3;
      return;
    }
    return;
  }
  v5 = (char *)this + 136;
  if ( !*((_QWORD *)this + 19) )
    goto LABEL_21;
  if ( std::wstring::find((char *)this + 136, L"TYPE_E_ELEMENTNOTFOUND") != -1
    || std::wstring::find(v5, L"80040064") != -1 )
  {
    goto LABEL_17;
  }
  if ( std::wstring::find(v5, L"ERROR_INVALID_DATA") == -1
    && std::wstring::find(v5, L"8007000D") == -1
    && std::wstring::find(v5, L"ERROR_BAD_FORMAT") == -1
    && std::wstring::find(v5, L"8007000B") == -1 )
  {
    if ( std::wstring::find(v5, L"ERROR_NOT_FOUND") != -1 || std::wstring::find(v5, L"80070490") != -1 )
    {
LABEL_17:
      v7 = tip2::details::reason_string((tip2::details *)"reason::anchor_not_found", a2);
      v8 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v8 + 152) )
      {
        *(_BYTE *)(v8 + 152) = 2;
        *(_WORD *)(v8 + 154) = 10;
        *(_QWORD *)(v8 + 160) = v7;
      }
      return;
    }
LABEL_21:
    v9 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v9 + 80) )
    {
      if ( *(_BYTE *)(v9 + 152) )
        return;
      *(_WORD *)(v9 + 154) = 0x4000;
    }
    else
    {
      if ( (*(_DWORD *)(v9 + 56) & 0x200) != 0 )
      {
        v10 = tip2::details::reason_string((tip2::details *)"reason::anchor_not_found", a2);
        if ( !*(_BYTE *)(v11 + 152) )
        {
          *(_BYTE *)(v11 + 152) = 2;
          *(_WORD *)(v11 + 154) = 10;
          *(_QWORD *)(v11 + 160) = v10;
        }
        return;
      }
      if ( *(_BYTE *)(v9 + 152) )
        return;
      *(_WORD *)(v9 + 154) = 16385;
    }
    *(_BYTE *)(v9 + 152) = 3;
    *(_QWORD *)(v9 + 160) = 0LL;
    return;
  }
  v3 = tip2::details::reason_string((tip2::details *)"reason::invalid_query", v6);
  v4 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v4 + 152) )
  {
    *(_BYTE *)(v4 + 152) = 2;
    *(_WORD *)(v4 + 154) = 13;
    goto LABEL_4;
  }
}
