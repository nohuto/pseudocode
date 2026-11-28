/*
 * XREFs of ?evaluate@_tip_SpotlightLearnMoreInvokeTest@@QEAAXXZ @ 0x18028027C
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804F1750 (-evaluate@-$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion@@@details@wil@@QEAA_NXZ @ 0x1804F15E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnM.c)
 */

void __fastcall _tip_SpotlightLearnMoreInvokeTest::evaluate(_tip_SpotlightLearnMoreInvokeTest *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  const char *v6; // rdx
  tip2::details *v7; // rax
  __int64 v8; // rcx
  tip2::details *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax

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
      v4 = tip2::details::reason_string((tip2::details *)"status::url_invalid", a2);
      if ( !*(_BYTE *)(v5 + 152) )
      {
        *(_BYTE *)(v5 + 152) = 3;
        *(_WORD *)(v5 + 154) = 1;
        *(_QWORD *)(v5 + 160) = v4;
      }
      return;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreCancelledTipExclusion>::GetImpl'::`2'::impl)
      && *((_DWORD *)this + 5) == -2147023673 )
    {
      v7 = tip2::details::reason_string((tip2::details *)"status::user_cancelled", v6);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
        return;
      *(_BYTE *)(v8 + 152) = 4;
      *(_WORD *)(v8 + 154) = 4;
    }
    else
    {
      if ( *((_BYTE *)this + 17) )
      {
        if ( *((_BYTE *)this + 16) )
        {
          v11 = *((_QWORD *)this + 1);
          if ( !*(_BYTE *)(v11 + 152) )
          {
            *(_BYTE *)(v11 + 152) = 1;
            *(_WORD *)(v11 + 154) = 0x8000;
            *(_QWORD *)(v11 + 160) = 0LL;
          }
        }
        else
        {
          v9 = tip2::details::reason_string((tip2::details *)"status::url_invoked", v6);
          v10 = *((_QWORD *)this + 1);
          if ( !*(_BYTE *)(v10 + 152) )
          {
            *(_BYTE *)(v10 + 152) = 1;
            *(_WORD *)(v10 + 154) = 3;
            *(_QWORD *)(v10 + 160) = v9;
          }
        }
        return;
      }
      v7 = tip2::details::reason_string((tip2::details *)"status::url_invocation_failed", v6);
      v8 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v8 + 152) )
        return;
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 2;
    }
    *(_QWORD *)(v8 + 160) = v7;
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
