/*
 * XREFs of ?evaluate@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXXZ @ 0x180280C4C
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXXZ @ 0x1804C0870 (-evaluate@-$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall CopyEngineDialogTip::_tip_Shell32InfoTest::evaluate(
        CopyEngineDialogTip::_tip_Shell32InfoTest *this,
        const char *a2)
{
  int v3; // ecx
  int v4; // eax
  __int64 v5; // r8
  tip2::details *v6; // rax
  __int64 v7; // r8
  char v8; // r9
  tip2::details *v9; // rax
  __int64 v10; // r10
  __int64 v11; // rcx

  v3 = *((_DWORD *)this + 6);
  if ( *((_DWORD *)this + 4) == v3 && (v4 = *((_DWORD *)this + 7), *((_DWORD *)this + 5) == v4) )
  {
    v5 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v5 + 80) )
    {
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_WORD *)(v5 + 154) = 0x4000;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v5 + 56) & 0x200) != 0 )
    {
      if ( *((_DWORD *)this + 4) && *((_DWORD *)this + 5) && v3 && v4 )
      {
        if ( !*(_BYTE *)(v5 + 152) )
        {
          *(_BYTE *)(v5 + 152) = 1;
          *(_WORD *)(v5 + 154) = 0x8000;
          goto LABEL_7;
        }
      }
      else
      {
        v6 = tip2::details::reason_string((tip2::details *)"reason::info_not_initialized_failure", a2);
        if ( *(_BYTE *)(v7 + 152) == v8 )
        {
          *(_BYTE *)(v7 + 152) = 3;
          *(_WORD *)(v7 + 154) = 2;
          *(_QWORD *)(v7 + 160) = v6;
        }
      }
    }
    else if ( !*(_BYTE *)(v5 + 152) )
    {
      *(_WORD *)(v5 + 154) = 16385;
LABEL_6:
      *(_BYTE *)(v5 + 152) = 3;
LABEL_7:
      *(_QWORD *)(v5 + 160) = 0LL;
    }
  }
  else
  {
    v9 = tip2::details::reason_string((tip2::details *)"reason::version_mismatch_failure", a2);
    v11 = *(_QWORD *)(v10 + 8);
    if ( !*(_BYTE *)(v11 + 152) )
    {
      *(_BYTE *)(v11 + 152) = 3;
      *(_WORD *)(v11 + 154) = 1;
      *(_QWORD *)(v11 + 160) = v9;
    }
  }
}
