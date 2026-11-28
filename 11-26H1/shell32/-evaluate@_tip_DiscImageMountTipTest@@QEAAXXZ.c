/*
 * XREFs of ?evaluate@_tip_DiscImageMountTipTest@@QEAAXXZ @ 0x18024E080
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x180478D20 (-evaluate@-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ @ 0x180478C20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall _tip_DiscImageMountTipTest::evaluate(_tip_DiscImageMountTipTest *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  const char *v7; // rdx
  int v8; // eax
  tip2::details *v9; // rax
  __int64 v10; // rdx
  char v11; // r9
  char v12; // r9
  char v13; // r9
  char v14; // r9
  char v15; // r9
  char v16; // r9
  char v17; // r9
  char v18; // r9
  tip2::details *v19; // rax
  __int64 v20; // rcx
  char v21; // r9
  tip2::details *v22; // rax
  __int64 v23; // rcx
  char v24; // r9
  __int64 v25; // rax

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
  if ( *((_DWORD *)this + 6) == -2147023673 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::smartscreen_blocked", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_BYTE *)(v5 + 152) = 1;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_7;
  }
  v6 = *((_DWORD *)this + 8);
  switch ( v6 )
  {
    case -2147023673:
    case -2147023636:
      v4 = tip2::details::reason_string((tip2::details *)"reason::user_cancelled", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = 2;
      goto LABEL_7;
    case -2147024674:
      v4 = tip2::details::reason_string((tip2::details *)"reason::bad_file_type", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 2;
      *(_WORD *)(v5 + 154) = 5;
      goto LABEL_7;
    case -2147024771:
      v4 = tip2::details::reason_string((tip2::details *)"reason::no_drive_letter", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 2;
      *(_WORD *)(v5 + 154) = 6;
      goto LABEL_7;
    case -2147024684:
      v4 = tip2::details::reason_string((tip2::details *)"reason::drive_locked", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 2;
      *(_WORD *)(v5 + 154) = 7;
LABEL_7:
      *(_QWORD *)(v5 + 160) = v4;
      return;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62340835>::GetImpl'::`2'::impl) )
  {
    v8 = *((_DWORD *)this + 8);
    switch ( v8 )
    {
      case -2147023901:
        v9 = tip2::details::reason_string((tip2::details *)"reason::user_cancelled", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v11 )
          return;
        *(_BYTE *)(v10 + 152) = 1;
        *(_WORD *)(v10 + 154) = 2;
        goto LABEL_25;
      case -2147023266:
        v9 = tip2::details::reason_string((tip2::details *)"reason::bad_file_type", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v12 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 5;
        goto LABEL_25;
      case -2147023504:
      case -2147024809:
        v9 = tip2::details::reason_string((tip2::details *)"reason::bad_image_content", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v13 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 8;
        goto LABEL_25;
      case -1069940710:
        v9 = tip2::details::reason_string((tip2::details *)"reason::image_attributes_unsupported", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v14 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 9;
        goto LABEL_25;
      case -2147024864:
      case -2147024891:
        v9 = tip2::details::reason_string((tip2::details *)"reason::file_access_denied", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v15 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 10;
        goto LABEL_25;
      case -2147024894:
      case -2147024893:
        v9 = tip2::details::reason_string((tip2::details *)"reason::file_missing", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v16 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 11;
        goto LABEL_25;
      case -2147020338:
        v9 = tip2::details::reason_string((tip2::details *)"reason::blocked_by_policy", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v17 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 12;
        goto LABEL_25;
      case -2147024231:
        v9 = tip2::details::reason_string((tip2::details *)"reason::filesystem_limitation", v7);
        v10 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v10 + 152) != v18 )
          return;
        *(_BYTE *)(v10 + 152) = 2;
        *(_WORD *)(v10 + 154) = 13;
LABEL_25:
        *(_QWORD *)(v10 + 160) = v9;
        return;
    }
  }
  if ( *((int *)this + 6) >= 0 )
  {
    if ( *((int *)this + 8) >= 0 )
    {
      v25 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v25 + 152) )
      {
        *(_BYTE *)(v25 + 152) = 1;
        *(_WORD *)(v25 + 154) = 0x8000;
        *(_QWORD *)(v25 + 160) = 0LL;
      }
    }
    else
    {
      v22 = tip2::details::reason_string((tip2::details *)"reason::mount_failed", v7);
      v23 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v23 + 152) == v24 )
      {
        *(_BYTE *)(v23 + 152) = 3;
        *(_WORD *)(v23 + 154) = 4;
        *(_QWORD *)(v23 + 160) = v22;
      }
    }
  }
  else
  {
    v19 = tip2::details::reason_string((tip2::details *)"reason::smartscreen_failed", v7);
    v20 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v20 + 152) == v21 )
    {
      *(_QWORD *)(v20 + 160) = v19;
      *(_BYTE *)(v20 + 152) = 3;
      *(_WORD *)(v20 + 154) = 3;
    }
  }
}
