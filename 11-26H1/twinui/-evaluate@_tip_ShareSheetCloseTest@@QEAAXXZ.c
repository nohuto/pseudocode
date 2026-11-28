/*
 * XREFs of ?evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ @ 0x1801FB464
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801FB410 (-evaluate@-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18013C220 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ShareSheetCloseTest::evaluate(_tip_ShareSheetCloseTest *this, const char *a2)
{
  tip2::details *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  char v5; // r10
  __int64 v6; // r8
  tip2::details *v7; // rax
  __int64 v8; // r8
  char v9; // r10

  if ( *((_BYTE *)this + 19) )
  {
    v6 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v6 + 56) & 0x200) != 0 )
    {
      if ( *((_BYTE *)this + 20) )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::success_sharesheet_closed", a2);
        if ( *(_BYTE *)(v8 + 152) == v9 )
        {
          *(_QWORD *)(v8 + 160) = v7;
          *(_BYTE *)(v8 + 152) = 1;
          *(_WORD *)(v8 + 154) = 1;
        }
      }
    }
    else if ( !*(_BYTE *)(v6 + 152) )
    {
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 16385;
      *(_QWORD *)(v6 + 160) = 0LL;
    }
  }
  else
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::failure_no_source_callback", a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) == v5 )
    {
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 2;
      *(_QWORD *)(v4 + 160) = v2;
    }
  }
}
