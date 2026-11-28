/*
 * XREFs of ?evaluate@_tip_RunDialogLaunchTipTest@@QEAAXXZ @ 0x18024F13C
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x1803177A0 (-evaluate@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_RunDialogLaunchTipTest::evaluate(_tip_RunDialogLaunchTipTest *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  char v6; // r9
  __int64 v7; // r8
  tip2::details *v8; // r10
  char v9; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 16385;
      *(_QWORD *)(v2 + 160) = 0LL;
    }
    return;
  }
  if ( *((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::success_run_dialog_presented", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_7;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::success_run_dialog_reactivated", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
      return;
    *(_BYTE *)(v4 + 152) = 1;
    *(_WORD *)(v4 + 154) = 2;
LABEL_7:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *((_BYTE *)this + 18) )
  {
    v8 = tip2::details::reason_string((tip2::details *)"reason::failure_run_dialog_thread_not_created", a2);
    if ( *(_BYTE *)(v7 + 152) == v9 )
    {
      *(_QWORD *)(v7 + 160) = v8;
      *(_BYTE *)(v7 + 152) = 3;
      *(_WORD *)(v7 + 154) = 3;
    }
  }
}
