/*
 * XREFs of ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ @ 0x18027C354
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804D84D0 (-evaluate@-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001FE78 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014A418 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::evaluate(_tip_CreateSavedWindowsRestoreTabsTipTest *this)
{
  const char *v2; // rdx
  tip2::details *v3; // rax
  __int64 v4; // rcx
  char v5; // r10
  __int64 v6; // r8
  tip2::details *v7; // rax
  __int64 v8; // r8
  char v9; // r10
  char v10; // r10
  char v11; // r10
  char v12; // r10
  char v13; // r10
  char v14; // r10

  if ( !wil::ProcessShutdownInProgress(this) )
  {
    v6 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v6 + 80) )
    {
      if ( *(_BYTE *)(v6 + 152) )
        return;
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 0x4000;
LABEL_31:
      *(_QWORD *)(v6 + 160) = 0LL;
      return;
    }
    if ( *((_BYTE *)this + 20) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"Reason::success_noRestartTabsKey", v2);
      if ( *(_BYTE *)(v8 + 152) != v9 )
        return;
      *(_WORD *)(v8 + 154) = 6;
    }
    else
    {
      if ( !*((_BYTE *)this + 21) )
      {
        if ( *((_BYTE *)this + 16) )
        {
          if ( *((_BYTE *)this + 17) )
          {
            if ( *((_BYTE *)this + 18) )
            {
              if ( *((_BYTE *)this + 19) )
              {
                if ( *(_BYTE *)(v6 + 152) )
                  return;
                if ( (*(_DWORD *)(v6 + 56) & 0x200) != 0 )
                {
                  *(_BYTE *)(v6 + 152) = 1;
                  *(_WORD *)(v6 + 154) = 0x8000;
                }
                else
                {
                  *(_BYTE *)(v6 + 152) = 3;
                  *(_WORD *)(v6 + 154) = 16385;
                }
                goto LABEL_31;
              }
              v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_showWindowWithTabs", v2);
              if ( *(_BYTE *)(v8 + 152) != v14 )
                return;
              *(_BYTE *)(v8 + 152) = 2;
              *(_WORD *)(v8 + 154) = 4;
            }
            else
            {
              v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_improperlyFormattedWindowSkipped", v2);
              if ( *(_BYTE *)(v8 + 152) != v13 )
                return;
              *(_BYTE *)(v8 + 152) = 2;
              *(_WORD *)(v8 + 154) = 3;
            }
          }
          else
          {
            v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_improperlyFormattedTabSkipped", v2);
            if ( *(_BYTE *)(v8 + 152) != v12 )
              return;
            *(_BYTE *)(v8 + 152) = 2;
            *(_WORD *)(v8 + 154) = 2;
          }
        }
        else
        {
          v7 = tip2::details::reason_string((tip2::details *)"Reason::failed_registryValueEnumeration", v2);
          if ( *(_BYTE *)(v8 + 152) != v11 )
            return;
          *(_BYTE *)(v8 + 152) = 2;
          *(_WORD *)(v8 + 154) = 1;
        }
LABEL_11:
        *(_QWORD *)(v8 + 160) = v7;
        return;
      }
      v7 = tip2::details::reason_string((tip2::details *)"Reason::success_noPersistOrRestart", v2);
      if ( *(_BYTE *)(v8 + 152) != v10 )
        return;
      *(_WORD *)(v8 + 154) = 7;
    }
    *(_BYTE *)(v8 + 152) = 1;
    goto LABEL_11;
  }
  v3 = tip2::details::reason_string((tip2::details *)"Reason::shutdown", v2);
  v4 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v4 + 152) == v5 )
  {
    *(_BYTE *)(v4 + 152) = 4;
    *(_WORD *)(v4 + 154) = 5;
    *(_QWORD *)(v4 + 160) = v3;
  }
}
