/*
 * XREFs of ?evaluate@_tip_GamingPostureControllerStateChangeTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_GamingPostureControllerStateChangeTest::evaluate(
        _tip_GamingPostureControllerStateChangeTest *this)
{
  __int64 v2; // rcx
  char v3; // r15
  char v4; // r14
  char v5; // si
  char v6; // bp
  const char *v7; // rdx
  tip2::details *v8; // rax
  __int64 v9; // rcx
  tip2::details *v10; // rax
  __int64 v11; // rdx
  tip2::details *v12; // rax
  __int64 v13; // rcx
  const char *v14; // rdx
  char v15; // al
  char v16; // al
  __int64 v17; // rax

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
  if ( *((_BYTE *)this + 18) && !*((_BYTE *)this + 19) )
  {
    v3 = 1;
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v3 = 0;
  if ( !*((_BYTE *)this + 18) )
  {
    goto LABEL_9;
  }
  v4 = 1;
  if ( !*((_BYTE *)this + 19) )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( *((_BYTE *)this + 22) || *((_BYTE *)this + 23) || *((_BYTE *)this + 24) || (v5 = 0, *((_BYTE *)this + 27)) )
  {
    v5 = 1;
  }
  v6 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    v6 = v5;
    v5 |= *((_BYTE *)this + 26);
  }
  if ( !*((_BYTE *)this + 17) )
  {
    if ( !*((_BYTE *)this + 16) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::prerequisites_not_met_for_exit", v7);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 12;
      goto LABEL_21;
    }
    if ( !*((_BYTE *)this + 17) && *((_BYTE *)this + 16) )
    {
      if ( v5 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_request_with_unmet_prerequisites", v7);
        v9 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v9 + 152) )
        {
          return;
        }
        *(_WORD *)(v9 + 154) = 13;
        goto LABEL_21;
      }
      if ( *((_BYTE *)this + 16) )
      {
        v10 = tip2::details::reason_string((tip2::details *)"reason::prerequisites_not_met", v7);
        v11 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v11 + 152) )
        {
          return;
        }
        *(_WORD *)(v11 + 154) = 11;
LABEL_30:
        *(_BYTE *)(v11 + 152) = 4;
        goto LABEL_31;
      }
    }
  }
  if ( v3 )
  {
    if ( !v5 )
    {
      v10 = tip2::details::reason_string((tip2::details *)"reason::invalid_transition", v7);
      v11 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v11 + 152) )
      {
        return;
      }
      *(_BYTE *)(v11 + 152) = 4;
      *(_WORD *)(v11 + 154) = 4;
LABEL_31:
      *(_QWORD *)(v11 + 160) = v10;
      return;
    }
    v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_an_invalid_transition", v7);
    v9 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v9 + 152) )
    {
      return;
    }
    *(_WORD *)(v9 + 154) = 1;
LABEL_21:
    *(_BYTE *)(v9 + 152) = 3;
    *(_QWORD *)(v9 + 160) = v8;
    return;
  }
  if ( v4 )
  {
    if ( v5 )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_repeat_request", v7);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 2;
      goto LABEL_21;
    }
    if ( !*((_BYTE *)this + 21) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_wait_on_in_progress_change", v7);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 6;
      goto LABEL_21;
    }
LABEL_88:
    v17 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v17 + 152) )
    {
      *(_BYTE *)(v17 + 152) = 1;
      *(_WORD *)(v17 + 154) = 0x8000;
      *(_QWORD *)(v17 + 160) = 0LL;
    }
    return;
  }
  if ( !*((_BYTE *)this + 20) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)this + 7) == -2147467260 )
      {
        v15 = 1;
        if ( v6 )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::acted_on_canceled_request", v14);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 18;
          goto LABEL_21;
        }
      }
      else
      {
        v15 = 0;
      }
      if ( v15 )
      {
        v10 = tip2::details::reason_string((tip2::details *)"reason::canceled_by_user", v14);
        v11 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v11 + 152) )
        {
          return;
        }
        *(_WORD *)(v11 + 154) = 15;
        goto LABEL_30;
      }
      if ( *((_DWORD *)this + 7) == -2147024546 )
      {
        v16 = 1;
        if ( v6 )
        {
          v8 = tip2::details::reason_string((tip2::details *)"reason::acted_when_restart_was_required", v14);
          v9 = *((_QWORD *)this + 1);
          if ( *(_BYTE *)(v9 + 152) )
          {
            return;
          }
          *(_WORD *)(v9 + 154) = 19;
          goto LABEL_21;
        }
      }
      else
      {
        v16 = 0;
      }
      if ( v16 )
      {
        v10 = tip2::details::reason_string((tip2::details *)"reason::restart_required", v14);
        v11 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v11 + 152) )
        {
          return;
        }
        *(_WORD *)(v11 + 154) = 16;
        goto LABEL_30;
      }
    }
    if ( !v5 )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_act_on_state_change", v14);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 7;
      goto LABEL_21;
    }
    if ( !*((_BYTE *)this + 23) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_publish_wnf", v14);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 8;
      goto LABEL_21;
    }
    if ( *((_BYTE *)this + 16) )
    {
      if ( !*((_BYTE *)this + 24) )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_launch_gaming_app", v14);
        v9 = *((_QWORD *)this + 1);
        if ( *(_BYTE *)(v9 + 152) )
        {
          return;
        }
        *(_WORD *)(v9 + 154) = 9;
        goto LABEL_21;
      }
    }
    else if ( !*((_BYTE *)this + 32) && !*((_BYTE *)this + 27) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_raise_desktop", v14);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 14;
      goto LABEL_21;
    }
    if ( !*((_BYTE *)this + 25) )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::didnt_signal_in_progress_state_change_event", v14);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 10;
      goto LABEL_21;
    }
    if ( *((int *)this + 7) < 0 )
    {
      v8 = tip2::details::reason_string((tip2::details *)"reason::unexpected_exception", v14);
      v9 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v9 + 152) )
      {
        return;
      }
      *(_WORD *)(v9 + 154) = 17;
      goto LABEL_21;
    }
    goto LABEL_88;
  }
  if ( !v5 )
  {
    v10 = tip2::details::reason_string((tip2::details *)"reason::noop_state_change", v7);
    v11 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v11 + 152) )
    {
      return;
    }
    *(_WORD *)(v11 + 154) = 5;
    goto LABEL_30;
  }
  v12 = tip2::details::reason_string((tip2::details *)"reason::acted_on_noop_state_change", v7);
  v13 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v13 + 152) )
  {
    *(_QWORD *)(v13 + 160) = v12;
    *(_BYTE *)(v13 + 152) = 3;
    *(_WORD *)(v13 + 154) = 3;
  }
}
