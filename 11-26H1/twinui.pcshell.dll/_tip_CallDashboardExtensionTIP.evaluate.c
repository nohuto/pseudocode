/*
 * XREFs of ?evaluate@_tip_CallDashboardExtensionTIP@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_600963485@@@details@wil@@QEAA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     IsTransientErrors
 */

void __fastcall _tip_CallDashboardExtensionTIP::evaluate(_tip_CallDashboardExtensionTIP *this, const char *a2)
{
  tip2::details *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  char IsEnabled; // al
  const char *v7; // rdx
  char v8; // cl
  const char *v9; // rdx

  if ( *((_BYTE *)this + 17) && *((_BYTE *)this + 16) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::extension_creation_failed", a2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) )
    {
      return;
    }
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_5;
  }
  v5 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v5 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v5 + 152) )
    {
      return;
    }
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 16385;
    goto LABEL_23;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_600963485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_600963485>::GetImpl'::`2'::impl);
  v8 = *((_BYTE *)this + 18);
  if ( IsEnabled )
  {
    if ( !v8 && !IsTransientErrors(*((_DWORD *)this + 5)) )
    {
      goto LABEL_12;
    }
    if ( IsTransientErrors(*((_DWORD *)this + 5)) )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::transient_call_failure", v9);
      v4 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v4 + 152) )
      {
        return;
      }
      *(_BYTE *)(v4 + 152) = 2;
      *(_WORD *)(v4 + 154) = 3;
      goto LABEL_5;
    }
  }
  else
  {
    if ( !v8 )
    {
LABEL_12:
      v3 = tip2::details::reason_string((tip2::details *)"reason::call_failed", v7);
      v4 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v4 + 152) )
      {
        return;
      }
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 2;
      goto LABEL_5;
    }
    if ( *((_DWORD *)this + 5) == -2147418110 )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::call_failed", v7);
      v4 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v4 + 152) )
      {
        return;
      }
      *(_BYTE *)(v4 + 152) = 2;
      *(_WORD *)(v4 + 154) = 2;
LABEL_5:
      *(_QWORD *)(v4 + 160) = v3;
      return;
    }
  }
  v5 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v5 + 152) )
  {
    return;
  }
  *(_BYTE *)(v5 + 152) = 1;
  *(_WORD *)(v5 + 154) = 0x8000;
LABEL_23:
  *(_QWORD *)(v5 + 160) = 0LL;
}
