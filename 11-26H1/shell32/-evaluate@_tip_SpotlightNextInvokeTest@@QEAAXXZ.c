/*
 * XREFs of ?evaluate@_tip_SpotlightNextInvokeTest@@QEAAXXZ @ 0x1802943CC
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804F1770 (-evaluate@-$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_SpotlightNextInvokeTest::evaluate(_tip_SpotlightNextInvokeTest *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  char v6; // r9

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_16;
  }
  if ( *((int *)this + 5) < 0 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"status::switch_next_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"status::switch_next_invoked", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 2;
LABEL_10:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *(_BYTE *)(v2 + 152) )
    return;
  *(_BYTE *)(v2 + 152) = 1;
  *(_WORD *)(v2 + 154) = 0x8000;
LABEL_16:
  *(_QWORD *)(v2 + 160) = 0LL;
}
