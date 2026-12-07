/*
 * XREFs of ?evaluate@_tip_CopilotHardwareKeyInvokedTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_CopilotHardwareKeyInvokedTest::evaluate(_tip_CopilotHardwareKeyInvokedTest *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  char v6; // r9
  char v7; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_25;
  }
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_25;
  }
  if ( *((_BYTE *)this + 17) == 1 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::settingsInvoke", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 3;
LABEL_10:
    *(_BYTE *)(v4 + 152) = 1;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 18) == 1 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::searchInvoke", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 21)
    && !*((_BYTE *)this + 17)
    && !*((_BYTE *)this + 18)
    && !*((_BYTE *)this + 20)
    && !*((_BYTE *)this + 22)
    && !*((_BYTE *)this + 23) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::launchOrTogglePackagedAppFailed", a2);
    if ( *(_BYTE *)(v4 + 152) != v7 )
    {
      return;
    }
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 4;
LABEL_11:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *(_BYTE *)(v2 + 152) )
  {
    return;
  }
  *(_BYTE *)(v2 + 152) = 1;
  *(_WORD *)(v2 + 154) = 0x8000;
LABEL_25:
  *(_QWORD *)(v2 + 160) = 0LL;
}
