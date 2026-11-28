/*
 * XREFs of ?evaluate@_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@QEAAXXZ @ 0x18028F338
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@EEAAXXZ @ 0x1804F1790 (-evaluate@-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@ti.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_SpotlightOptionsInBackgroundContextMenuTestUpdated::evaluate(
        _tip_SpotlightOptionsInBackgroundContextMenuTestUpdated *this,
        const char *a2)
{
  tip2::details *v2; // rax
  __int64 v3; // r10
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // al
  __int64 v7; // r8
  tip2::details *v8; // r11
  char v9; // r9
  tip2::details *v10; // rax
  __int64 v11; // r8
  char v12; // r9
  char v13; // r9

  if ( *((_DWORD *)this + 4) == -2147221021 )
  {
    v2 = tip2::details::reason_string((tip2::details *)"status::spotlight_disabled", a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( !*(_BYTE *)(v4 + 152) )
    {
      *(_BYTE *)(v4 + 152) = 4;
      *(_WORD *)(v4 + 154) = 1;
      *(_QWORD *)(v4 + 160) = v2;
    }
    return;
  }
  v5 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v5 + 80) )
  {
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 0x4000;
LABEL_24:
    *(_QWORD *)(v5 + 160) = 0LL;
    return;
  }
  if ( (*(_DWORD *)(v5 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 16385;
    goto LABEL_24;
  }
  v6 = *((_BYTE *)this + 20);
  if ( v6 == *((_BYTE *)this + 21) )
    goto LABEL_19;
  if ( !v6 )
  {
    if ( *((_BYTE *)this + 21) )
    {
      v10 = tip2::details::reason_string((tip2::details *)"status::udk_mismatch_udk_disabled_registry_enabled", a2);
      if ( *(_BYTE *)(v11 + 152) != v12 )
        return;
      *(_BYTE *)(v11 + 152) = 3;
      *(_WORD *)(v11 + 154) = 4;
      goto LABEL_18;
    }
LABEL_19:
    if ( *((_DWORD *)this + 4) )
    {
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = 0x8000;
      goto LABEL_24;
    }
    v10 = tip2::details::reason_string((tip2::details *)"status::context_menu_success", a2);
    if ( *(_BYTE *)(v11 + 152) != v13 )
      return;
    *(_BYTE *)(v11 + 152) = 1;
    *(_WORD *)(v11 + 154) = 2;
LABEL_18:
    *(_QWORD *)(v11 + 160) = v10;
    return;
  }
  if ( *((_BYTE *)this + 21) )
    goto LABEL_19;
  v8 = tip2::details::reason_string((tip2::details *)"status::udk_mismatch_udk_enabled_registry_disabled", a2);
  if ( *(_BYTE *)(v7 + 152) == v9 )
  {
    *(_QWORD *)(v7 + 160) = v8;
    *(_BYTE *)(v7 + 152) = 3;
    *(_WORD *)(v7 + 154) = 3;
  }
}
