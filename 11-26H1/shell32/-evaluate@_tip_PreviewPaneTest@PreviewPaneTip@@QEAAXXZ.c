/*
 * XREFs of ?evaluate@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXXZ @ 0x18024EF68
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXXZ @ 0x18039FB80 (-evaluate@-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall PreviewPaneTip::_tip_PreviewPaneTest::evaluate(
        PreviewPaneTip::_tip_PreviewPaneTest *this,
        const char *a2)
{
  int v3; // ecx
  tip2::details *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  char v7; // r10
  __int64 v8; // r8
  int v9; // ecx
  tip2::details *v10; // rax
  __int64 v11; // r8
  char v12; // r10
  char v13; // r10
  char v14; // r10
  __int64 v15; // r8
  tip2::details *v16; // r9
  char v17; // r10
  tip2::details *v18; // rax
  char v19; // r10

  v3 = *((_DWORD *)this + 5);
  if ( !v3 && *((_DWORD *)this + 6) == -2147020592 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::dehydrated_file_no_preview", a2);
    v6 = *(_QWORD *)(v5 + 8);
    if ( *(_BYTE *)(v6 + 152) == v7 )
    {
      *(_BYTE *)(v6 + 152) = 4;
      *(_WORD *)(v6 + 154) = 5;
      *(_QWORD *)(v6 + 160) = v4;
    }
    return;
  }
  v8 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v8 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v8 + 152) )
      return;
    *(_WORD *)(v8 + 154) = 16385;
    *(_QWORD *)(v8 + 160) = 0LL;
LABEL_29:
    *(_BYTE *)(v8 + 152) = 3;
    return;
  }
  if ( v3 )
  {
    v9 = v3 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        if ( !*(_BYTE *)(v8 + 152) )
        {
          *(_BYTE *)(v8 + 152) = 1;
          *(_WORD *)(v8 + 154) = 0x8000;
          *(_QWORD *)(v8 + 160) = 0LL;
        }
        return;
      }
      v10 = tip2::details::reason_string((tip2::details *)"reason::no_preview_handler", a2);
      if ( *(_BYTE *)(v11 + 152) != v12 )
        return;
      *(_BYTE *)(v11 + 152) = 4;
      *(_WORD *)(v11 + 154) = 4;
LABEL_21:
      *(_QWORD *)(v11 + 160) = v10;
      return;
    }
    v10 = tip2::details::reason_string((tip2::details *)"reason::thumbnail_handler_succeeded", a2);
    if ( *(_BYTE *)(v11 + 152) != v13 )
      return;
    *(_WORD *)(v11 + 154) = 3;
LABEL_20:
    *(_BYTE *)(v11 + 152) = 1;
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 96) )
  {
    v10 = tip2::details::reason_string((tip2::details *)"reason::preview_handler_blocked", a2);
    if ( *(_BYTE *)(v11 + 152) != v14 )
      return;
    *(_WORD *)(v11 + 154) = 6;
    goto LABEL_20;
  }
  if ( *((int *)this + 7) < 0 || *((int *)this + 6) < 0 || *((int *)this + 4) < 0 )
  {
    v18 = tip2::details::reason_string((tip2::details *)"reason::preview_handler_failed", a2);
    if ( *(_BYTE *)(v8 + 152) != v19 )
      return;
    *(_WORD *)(v8 + 154) = 2;
    *(_QWORD *)(v8 + 160) = v18;
    goto LABEL_29;
  }
  v16 = tip2::details::reason_string((tip2::details *)"reason::preview_handler_succeeded", a2);
  if ( *(_BYTE *)(v15 + 152) == v17 )
  {
    *(_QWORD *)(v15 + 160) = v16;
    *(_BYTE *)(v15 + 152) = 1;
    *(_WORD *)(v15 + 154) = 1;
  }
}
