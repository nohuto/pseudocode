/*
 * XREFs of ?evaluate@_tip_GamingTaskViewDismissTest@SwitcherTip@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall SwitcherTip::_tip_GamingTaskViewDismissTest::evaluate(
        SwitcherTip::_tip_GamingTaskViewDismissTest *this,
        const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  __int64 v6; // r8
  tip2::details *v7; // r10
  char v8; // r9
  char v9; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
LABEL_16:
    *(_QWORD *)(v2 + 160) = 0LL;
    return;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::dismiss_request_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 18) )
  {
    if ( *((_BYTE *)this + 17) )
    {
      if ( *(_BYTE *)(v2 + 152) )
      {
        return;
      }
      *(_BYTE *)(v2 + 152) = 1;
      *(_WORD *)(v2 + 154) = 0x8000;
      goto LABEL_16;
    }
    v3 = tip2::details::reason_string((tip2::details *)"reason::dismissed_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v9 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 2;
LABEL_7:
    *(_BYTE *)(v4 + 152) = 3;
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  v7 = tip2::details::reason_string((tip2::details *)"reason::dismiss_timed_out", a2);
  if ( *(_BYTE *)(v6 + 152) == v8 )
  {
    *(_QWORD *)(v6 + 160) = v7;
    *(_BYTE *)(v6 + 152) = 3;
    *(_WORD *)(v6 + 154) = 3;
  }
}
