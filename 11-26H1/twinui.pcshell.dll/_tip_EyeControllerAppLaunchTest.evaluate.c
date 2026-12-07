/*
 * XREFs of ?evaluate@_tip_EyeControllerAppLaunchTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_EyeControllerAppLaunchTest::evaluate(_tip_EyeControllerAppLaunchTest *this, const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  char v6; // r9
  char v7; // r9
  char v8; // r9
  tip2::details *v9; // rax
  __int64 v10; // r10
  __int64 v11; // rcx
  char v12; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
LABEL_28:
    *(_QWORD *)(v2 + 160) = 0LL;
    return;
  }
  if ( *((_BYTE *)this + 25) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::no_test_running_on_view_creation", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 5;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 5;
    *(_WORD *)(v2 + 154) = 0;
    goto LABEL_28;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::failed_before_activation", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_7;
  }
  if ( *((int *)this + 5) < 0 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::activation_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v7 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 24) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::view_not_created", a2);
    if ( *(_BYTE *)(v4 + 152) != v8 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 4;
LABEL_7:
    *(_BYTE *)(v4 + 152) = 3;
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *((_BYTE *)this + 18) )
  {
    if ( *(_QWORD *)(v2 + 80) )
    {
      if ( *(_BYTE *)(v2 + 152) )
      {
        return;
      }
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 0x4000;
    }
    else
    {
      if ( *(_BYTE *)(v2 + 152) )
      {
        return;
      }
      *(_BYTE *)(v2 + 152) = 1;
      *(_WORD *)(v2 + 154) = 0x8000;
    }
    goto LABEL_28;
  }
  v9 = tip2::details::reason_string((tip2::details *)"reason::activation_not_called", a2);
  v11 = *(_QWORD *)(v10 + 8);
  if ( *(_BYTE *)(v11 + 152) == v12 )
  {
    *(_QWORD *)(v11 + 160) = v9;
    *(_BYTE *)(v11 + 152) = 3;
    *(_WORD *)(v11 + 154) = 3;
  }
}
