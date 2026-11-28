/*
 * XREFs of ?evaluate@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXXZ @ 0x18027E2C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXXZ @ 0x18040EDA0 (-evaluate@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::evaluate(
        PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest *this,
        const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  char v6; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((int *)this + 4) >= 0 )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::launch_succeeded", a2);
      if ( *(_BYTE *)(v4 + 152) != v6 )
        return;
      *(_BYTE *)(v4 + 152) = 1;
      *(_WORD *)(v4 + 154) = 1;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::launch_failed", a2);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 2;
    }
    *(_QWORD *)(v4 + 160) = v3;
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
