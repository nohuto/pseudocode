/*
 * XREFs of ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::evaluate(
        UserLogonTip::_tip_UserLogonToUxShownTest *this,
        __int64 a2)
{
  tip2::details *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  char v5; // r10
  __int64 v6; // r9
  char v7; // r10
  int v8; // eax
  tip2::details *v9; // rax
  __int16 v10; // r11
  __int64 v11; // r9
  __int64 v12; // rcx
  char v13; // r10
  __int64 v14; // r9
  char v15; // r10
  __int64 v16; // r9
  char v17; // r10
  char v18; // r11
  __int64 v19; // r9
  char v20; // r10
  __int64 v21; // r9
  char v22; // r10
  __int64 v23; // r9
  char v24; // r10
  __int64 v25; // r8
  char v26; // al
  tip2::details *v27; // rax
  __int64 v28; // r8
  char v29; // r10
  char v30; // r10
  char v31; // r10
  char v32; // r10

  if ( *((_BYTE *)this + 17) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::registry_write_failure", (const char *)a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 7;
    goto LABEL_4;
  }
  if ( !*((_BYTE *)this + 18) )
  {
    if ( *((_BYTE *)this + 16) )
    {
      v8 = *((_DWORD *)this + 6);
      switch ( v8 )
      {
        case 0:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserLogonStart",
                 (const char *)a2);
          v12 = *(_QWORD *)(v11 + 8);
          if ( *(_BYTE *)(v12 + 152) != v13 )
          {
            return;
          }
          *(_WORD *)(v12 + 154) = 1;
          goto LABEL_13;
        case 1:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStart",
                 (const char *)a2);
          v12 = *(_QWORD *)(v14 + 8);
          if ( *(_BYTE *)(v12 + 152) != v15 )
          {
            return;
          }
          *(_WORD *)(v12 + 154) = 2;
          goto LABEL_13;
        case 2:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStart",
                 (const char *)a2);
          v12 = *(_QWORD *)(v16 + 8);
          if ( *(_BYTE *)(v12 + 152) != v17 )
          {
            return;
          }
          *(_WORD *)(v12 + 154) = v10;
          goto LABEL_13;
        case 3:
          v2 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserHostAppUxFlowStop",
                 (const char *)a2);
          v4 = *(_QWORD *)(v19 + 8);
          if ( *(_BYTE *)(v4 + 152) == v20 )
          {
            *(_BYTE *)(v4 + 152) = v18;
            *(_WORD *)(v4 + 154) = 4;
            goto LABEL_5;
          }
          return;
        case 4:
          v9 = tip2::details::reason_string(
                 (tip2::details *)"reason::next_logon_incomplete_interval_UserBlockingLogonTasksStop",
                 (const char *)a2);
          v12 = *(_QWORD *)(v21 + 8);
          if ( *(_BYTE *)(v12 + 152) != v22 )
          {
            return;
          }
          *(_WORD *)(v12 + 154) = 5;
          goto LABEL_13;
      }
      a2 = 5LL;
      if ( v8 == 5 )
      {
        v9 = tip2::details::reason_string(
               (tip2::details *)"reason::next_logon_incomplete_interval_UserLogonStop",
               (const char *)5);
        v12 = *(_QWORD *)(v23 + 8);
        if ( *(_BYTE *)(v12 + 152) != v24 )
        {
          return;
        }
        *(_WORD *)(v12 + 154) = 6;
LABEL_13:
        *(_BYTE *)(v12 + 152) = v10;
        *(_QWORD *)(v12 + 160) = v9;
        return;
      }
    }
    v25 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v25 + 56) & 0x200) == 0 )
    {
      if ( !*(_BYTE *)(v25 + 152) )
      {
        *(_BYTE *)(v25 + 152) = 3;
        *(_WORD *)(v25 + 154) = 16385;
        *(_QWORD *)(v25 + 160) = 0LL;
      }
      return;
    }
    v26 = *((_BYTE *)this + 19);
    if ( *((_BYTE *)this + 20) )
    {
      if ( !v26 )
      {
        v27 = tip2::details::reason_string(
                (tip2::details *)"reason::notify_logon_failure_HostAppUxFlowStarted",
                (const char *)a2);
        if ( *(_BYTE *)(v28 + 152) != v29 )
        {
          return;
        }
        *(_BYTE *)(v28 + 152) = 2;
        *(_WORD *)(v28 + 154) = 8;
        goto LABEL_44;
      }
      v27 = tip2::details::reason_string((tip2::details *)"reason::success_HostAppUxFlowStarted", (const char *)a2);
      if ( *(_BYTE *)(v28 + 152) != v30 )
      {
        return;
      }
      *(_WORD *)(v28 + 154) = 10;
    }
    else
    {
      if ( !v26 )
      {
        v27 = tip2::details::reason_string(
                (tip2::details *)"reason::notify_logon_failure_HostAppUxFlowNotStarted",
                (const char *)a2);
        if ( *(_BYTE *)(v28 + 152) != v31 )
        {
          return;
        }
        *(_BYTE *)(v28 + 152) = 2;
        *(_WORD *)(v28 + 154) = 9;
        goto LABEL_44;
      }
      v27 = tip2::details::reason_string((tip2::details *)"reason::success_HostAppUxFlowNotStarted", (const char *)a2);
      if ( *(_BYTE *)(v28 + 152) != v32 )
      {
        return;
      }
      *(_WORD *)(v28 + 154) = 11;
    }
    *(_BYTE *)(v28 + 152) = 1;
LABEL_44:
    *(_QWORD *)(v28 + 160) = v27;
    return;
  }
  v2 = tip2::details::reason_string((tip2::details *)"reason::special_case_logon", (const char *)a2);
  v4 = *(_QWORD *)(v6 + 8);
  if ( *(_BYTE *)(v4 + 152) == v7 )
  {
    *(_WORD *)(v4 + 154) = 12;
LABEL_4:
    *(_BYTE *)(v4 + 152) = 4;
LABEL_5:
    *(_QWORD *)(v4 + 160) = v2;
  }
}
