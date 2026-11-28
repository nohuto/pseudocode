/*
 * XREFs of ?evaluate@_tip_DragTrayShellHostHandlerTest@@QEAAXXZ @ 0x1804979C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804979B0 (-evaluate@-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030B1A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x18034C91C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_18034C91C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAA_NXZ @ 0x1804975C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFDTSHH_Test@@@details@wil@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x180497688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall _tip_DragTrayShellHostHandlerTest::evaluate(_tip_DragTrayShellHostHandlerTest *this)
{
  char *v2; // rdi
  __int64 v3; // rcx
  const char *v4; // rdx
  tip2::details *v5; // rax
  __int64 v6; // rdx
  tip2::details *v7; // rax
  __int64 v8; // rdx
  const char *v9; // rdx
  tip2::details *v10; // rax
  __int64 v11; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
  v2 = (char *)this + 8;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFDTSHH_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFDTSHH_Test>::GetImpl'::`2'::impl) )
  {
    v3 = *(_QWORD *)v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 80LL) )
    {
      if ( *(_BYTE *)(v3 + 152) )
        return;
      *(_WORD *)(v3 + 154) = 0x4000;
      goto LABEL_5;
    }
  }
  v3 = *(_QWORD *)v2;
  if ( (*(_DWORD *)(*(_QWORD *)v2 + 56LL) & 0x200) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 26) )
    {
      v5 = tip2::details::reason_string((tip2::details *)"reason::dragtray_settings_disabled", v4);
      v6 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v6 + 154) = 12;
LABEL_52:
      *(_QWORD *)(v6 + 160) = v5;
      *(_BYTE *)(v6 + 152) = 1;
      return;
    }
    if ( *((_BYTE *)this + 25) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::invalid_drag", v4);
      v8 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v8 + 154) = 11;
    }
    else if ( *((_BYTE *)this + 16) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::dragging_multiple_files", v4);
      v8 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v8 + 154) = 1;
    }
    else if ( *((_BYTE *)this + 17) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::dragging_cloud_file", v4);
      v8 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v8 + 154) = 2;
    }
    else if ( *((_BYTE *)this + 18) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::dragging_directory", v4);
      v8 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v8 + 154) = 3;
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl)
           && *((_BYTE *)this + 19) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"reason::dragging_shortcut", v9);
      v8 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v8 + 154) = 10;
    }
    else
    {
      if ( !*((_BYTE *)this + 20) )
      {
        v7 = tip2::details::reason_string((tip2::details *)"reason::drag_notify_failed", v9);
        v8 = *(_QWORD *)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
          return;
        *(_BYTE *)(v8 + 152) = 4;
        *(_WORD *)(v8 + 154) = 4;
LABEL_17:
        *(_QWORD *)(v8 + 160) = v7;
        return;
      }
      if ( *((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 22) )
        {
          if ( !*((_BYTE *)this + 23) )
          {
            v7 = tip2::details::reason_string((tip2::details *)"reason::drop_notify_failed", v9);
            v8 = *(_QWORD *)v2;
            if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
              return;
            *(_WORD *)(v8 + 154) = 7;
            goto LABEL_16;
          }
          if ( *((_BYTE *)this + 24) )
          {
            if ( !*((_BYTE *)this + 28) )
            {
              v5 = tip2::details::reason_string((tip2::details *)"reason::shellhost_invoked_successfully", v9);
              v6 = *(_QWORD *)v2;
              if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
                return;
              *(_WORD *)(v6 + 154) = 9;
              goto LABEL_52;
            }
            v10 = tip2::details::reason_string((tip2::details *)"reason::conversation_invoke_failed", v9);
            v11 = *(_QWORD *)v2;
            if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
              return;
            *(_WORD *)(v11 + 154) = 13;
          }
          else
          {
            v10 = tip2::details::reason_string((tip2::details *)"reason::shellhost_dismiss_failed", v9);
            v11 = *(_QWORD *)v2;
            if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
              return;
            *(_WORD *)(v11 + 154) = 8;
          }
        }
        else
        {
          v10 = tip2::details::reason_string((tip2::details *)"reason::shellhost_launch_failed", v9);
          v11 = *(_QWORD *)v2;
          if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
            return;
          *(_WORD *)(v11 + 154) = 6;
        }
        *(_BYTE *)(v11 + 152) = 3;
        *(_QWORD *)(v11 + 160) = v10;
        return;
      }
      v7 = tip2::details::reason_string((tip2::details *)"reason::drag_item_invalid", v9);
      v8 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 152LL) )
        return;
      *(_WORD *)(v8 + 154) = 5;
    }
LABEL_16:
    *(_BYTE *)(v8 + 152) = 4;
    goto LABEL_17;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_WORD *)(v3 + 154) = 16385;
LABEL_5:
    *(_BYTE *)(v3 + 152) = 3;
    *(_QWORD *)(v3 + 160) = 0LL;
  }
}
