/*
 * XREFs of ?evaluate@_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@QEAAXXZ @ 0x180252810
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXXZ @ 0x180426D40 (-evaluate@-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall CopyEngineDialogTip::_tip_ConfirmationDialogTipTest::evaluate(
        CopyEngineDialogTip::_tip_ConfirmationDialogTipTest *this,
        const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r10
  __int64 v6; // r8
  tip2::details *v7; // r9
  char v8; // r10
  char v9; // r10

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
    if ( *((_BYTE *)this + 16) )
    {
      if ( !*((_BYTE *)this + 17) )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::child_themes_not_set_failure", a2);
        if ( *(_BYTE *)(v6 + 152) == v8 )
        {
          *(_QWORD *)(v6 + 160) = v7;
          *(_BYTE *)(v6 + 152) = 3;
          *(_WORD *)(v6 + 154) = 3;
        }
        return;
      }
      v3 = tip2::details::reason_string((tip2::details *)"reason::theme_application_success", a2);
      if ( *(_BYTE *)(v4 + 152) != v9 )
        return;
      *(_BYTE *)(v4 + 152) = 1;
      *(_WORD *)(v4 + 154) = 1;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::dwm_not_set_failure", a2);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 2;
    }
    *(_QWORD *)(v4 + 160) = v3;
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
