/*
 * XREFs of ?evaluate@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXXZ @ 0x180288174
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@EEAAXXZ @ 0x1805C5E40 (-evaluate@-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@ti.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::evaluate(
        AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest *this,
        const char *a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  tip2::details *v4; // r9
  char v5; // r10
  int v6; // eax
  tip2::details *v7; // rax
  __int64 v8; // r8
  __int16 v9; // r9
  __int16 v10; // r11
  char v11; // r10
  char v12; // r10
  tip2::details *v13; // rax
  __int64 v14; // r8
  char v15; // r10
  char v16; // r10
  __int16 v17; // r10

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
    if ( *((int *)this + 5) >= 0 )
    {
      if ( *((_DWORD *)this + 6) == 1 )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::on_already_clear_active", a2);
        if ( *(_BYTE *)(v8 + 152) != (_BYTE)v17 )
          return;
        *(_WORD *)(v8 + 154) = v17;
      }
      else
      {
        v6 = *((_DWORD *)this + 9);
        if ( *((int *)this + 6) < 0 )
        {
          if ( v6 == 2 )
          {
            v13 = tip2::details::reason_string((tip2::details *)"reason::on_toast_retry_failed", a2);
            if ( *(_BYTE *)(v14 + 152) != v15 )
              return;
            *(_WORD *)(v14 + 154) = 5;
          }
          else
          {
            v13 = tip2::details::reason_string((tip2::details *)"reason::on_toast_failed", a2);
            if ( *(_BYTE *)(v14 + 152) != v16 )
              return;
            *(_WORD *)(v14 + 154) = 4;
          }
          *(_BYTE *)(v14 + 152) = 3;
          *(_QWORD *)(v14 + 160) = v13;
          return;
        }
        if ( v6 == 2 )
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::on_toast_retry_success", a2);
          if ( *(_BYTE *)(v8 + 152) != v11 )
            return;
          *(_WORD *)(v8 + 154) = v9;
        }
        else
        {
          v7 = tip2::details::reason_string((tip2::details *)"reason::on_toast_success", a2);
          if ( *(_BYTE *)(v8 + 152) != v12 )
            return;
          *(_WORD *)(v8 + 154) = v10;
        }
      }
      *(_QWORD *)(v8 + 160) = v7;
      *(_BYTE *)(v8 + 152) = v10;
    }
    else
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::on_set_state_failed", a2);
      if ( *(_BYTE *)(v3 + 152) == v5 )
      {
        *(_QWORD *)(v3 + 160) = v4;
        *(_BYTE *)(v3 + 152) = 3;
        *(_WORD *)(v3 + 154) = 3;
      }
    }
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
