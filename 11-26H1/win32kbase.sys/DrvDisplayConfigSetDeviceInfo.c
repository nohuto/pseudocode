/*
 * XREFs of DrvDisplayConfigSetDeviceInfo
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DrvDisplayConfigSetScaleFactorOverride
 *     DrvIsWddmDriverPresent
 *     GetPathsModality
 *     GreIncrementDisplaySettingsUniqueness
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall DrvDisplayConfigSetDeviceInfo(unsigned int *a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v4; // edx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 DxgkWin32kInterface; // rax
  unsigned int *v8; // r14
  unsigned int *v9; // r15
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rax
  int v40; // eax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // rcx
  unsigned int v46; // r10d
  char *v47; // rsi
  int PathsModality; // eax
  int v49; // ebx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // r8
  int v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // rax
  int v59; // eax
  int v60; // eax
  char *v61; // [rsp+90h] [rbp+18h] BYREF

  if ( !(unsigned int)DrvIsWddmDriverPresent((__int64)a1) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)*a1, v4) != a1[1] )
  {
    return -1073741811LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v6);
  v8 = a1 + 4;
  v9 = a1 + 2;
  result = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned int *, unsigned int *))(DxgkWin32kInterface + 552))(
             a1 + 2,
             a1[4],
             a1 + 2,
             a1 + 4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = *a1;
  if ( (int)*a1 <= -16 )
  {
    switch ( v11 )
    {
      case -16:
        if ( a1[1] == 68 )
        {
          v30 = DxDdGetDxgkWin32kInterface(v10);
          v31 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v30 + 248))(0LL, a1);
          v14 = v31;
          if ( v31 >= 0 )
          {
            if ( v31 == 259 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v33, v32);
              return 0;
            }
            else if ( v31 == 255 )
            {
              LOBYTE(v33) = 1;
              GreIncrementDisplaySettingsUniqueness(v33);
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v31);
            WdLogGlobalForLineNumber = 18344;
          }
          return v14;
        }
        return -1073741811LL;
      case -43:
        if ( a1[1] == 24 )
        {
          v28 = DxDdGetDxgkWin32kInterface(v10);
          v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v28 + 248))(0LL, a1);
          v14 = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v29);
            WdLogGlobalForLineNumber = 18412;
          }
          return v14;
        }
        return -1073741811LL;
      case -41:
        if ( a1[1] == 24 )
        {
          v26 = DxDdGetDxgkWin32kInterface(v10);
          v27 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v26 + 248))(0LL, a1);
          v14 = v27;
          if ( v27 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v27);
            WdLogGlobalForLineNumber = 18554;
          }
          return v14;
        }
        return -1073741811LL;
      case -40:
        if ( a1[1] == 24 )
        {
          v24 = DxDdGetDxgkWin32kInterface(v10);
          v25 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v24 + 248))(0LL, a1);
          v14 = v25;
          if ( v25 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v25);
            WdLogGlobalForLineNumber = 18536;
          }
          return v14;
        }
        return -1073741811LL;
      case -38:
        if ( a1[1] == 28 )
        {
          v22 = DxDdGetDxgkWin32kInterface(v10);
          v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v22 + 248))(0LL, a1);
          v14 = v23;
          if ( v23 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v23);
            WdLogGlobalForLineNumber = 18518;
          }
          return v14;
        }
        return -1073741811LL;
      case -35:
        if ( a1[1] >= 0x18 )
        {
          v20 = DxDdGetDxgkWin32kInterface(v10);
          v21 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v20 + 248))(0LL, a1);
          v14 = v21;
          if ( v21 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v21);
            WdLogGlobalForLineNumber = 18500;
          }
          return v14;
        }
        break;
      case -27:
        if ( a1[1] >= 0x18 )
        {
          v19 = DxDdGetDxgkWin32kInterface(v10);
          v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v19 + 248))(0LL, a1);
          if ( v14 == -1073741802 )
          {
            v14 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          }
          if ( (v14 & 0x80000000) != 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, (int)v14);
            WdLogGlobalForLineNumber = 18482;
          }
          return v14;
        }
        break;
      default:
        switch ( v11 )
        {
          case -23:
            if ( a1[1] == 48 )
            {
              v17 = DxDdGetDxgkWin32kInterface(v10);
              v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v17 + 248))(0LL, a1);
              v14 = v18;
              if ( v18 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v18);
                WdLogGlobalForLineNumber = 18430;
              }
              return v14;
            }
            break;
          case -19:
            if ( a1[1] == 24 )
            {
              v15 = DxDdGetDxgkWin32kInterface(v10);
              v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v15 + 248))(0LL, a1);
              v14 = v16;
              if ( v16 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v16);
                WdLogGlobalForLineNumber = 18395;
              }
              return v14;
            }
            break;
          case -18:
            if ( a1[1] == 28 )
            {
              v12 = DxDdGetDxgkWin32kInterface(v10);
              v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v12 + 248))(0LL, a1);
              v14 = v13;
              if ( v13 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v13);
                WdLogGlobalForLineNumber = 18378;
              }
              return v14;
            }
            return -1073741811LL;
          default:
            goto LABEL_60;
        }
        return -1073741811LL;
    }
    return 3221225507LL;
  }
  if ( v11 == -6 )
  {
    if ( a1[1] == 28 )
    {
      v58 = DxDdGetDxgkWin32kInterface(v10);
      v59 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v58 + 248))(0LL, a1);
      v14 = v59;
      if ( v59 >= 0 )
      {
        if ( a1[6] )
        {
          v60 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          v14 = v60;
          if ( v60 < 0 )
          {
            WdLogSingleEntry1(3LL, v60);
            WdLogGlobalForLineNumber = 18288;
          }
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v59);
        WdLogGlobalForLineNumber = 18268;
      }
      return v14;
    }
    return -1073741811LL;
  }
  if ( v11 == -4 )
  {
    if ( a1[1] == 24 )
    {
      return (unsigned int)DrvDisplayConfigSetScaleFactorOverride(a1, 0LL);
    }
    return -1073741811LL;
  }
  if ( v11 != 5 )
  {
    if ( v11 != 8 )
    {
      if ( v11 != 10 )
      {
        if ( v11 == 13 )
        {
          if ( a1[1] == 312 )
          {
            v34 = DxDdGetDxgkWin32kInterface(v10);
            v35 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v34 + 248))(0LL, a1);
            v14 = v35;
            if ( v35 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v35);
              WdLogGlobalForLineNumber = 18447;
            }
            return v14;
          }
          return -1073741811LL;
        }
        if ( (unsigned int)(v11 - 16) > 1 )
        {
LABEL_60:
          v14 = -1073741811;
          WdLogSingleEntry5(2LL, -1073741811LL, (int)*a1, (int)a1[3], *v9, *v8);
          WdLogGlobalForLineNumber = 18567;
          return v14;
        }
      }
      v36 = DxDdGetDxgkWin32kInterface(v10);
      v37 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v36 + 248))(0LL, a1);
      v14 = v37;
      if ( v37 >= 0 )
      {
        if ( v37 != 255 )
        {
          v38 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          v14 = v38;
          if ( v38 < 0 )
          {
            WdLogSingleEntry1(3LL, v38);
            WdLogGlobalForLineNumber = 18324;
          }
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v37);
        WdLogGlobalForLineNumber = 18303;
      }
      return v14;
    }
    if ( a1[1] == 24 )
    {
      v39 = DxDdGetDxgkWin32kInterface(v10);
      v40 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v39 + 248))(0LL, a1);
      v14 = v40;
      if ( v40 >= 0 )
      {
        v41 = xxxUserSetDisplayConfig(0, 0LL, 0x98Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
        v14 = v41;
        if ( v41 < 0 )
        {
          WdLogSingleEntry1(3LL, v41);
          WdLogGlobalForLineNumber = 18246;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v40);
        WdLogGlobalForLineNumber = 18227;
      }
      return v14;
    }
    return -1073741811LL;
  }
  if ( a1[1] != 24 )
  {
    return -1073741811LL;
  }
  WdLogSingleEntry5(4LL, 5LL, (int)a1[3], *v9, *v8, a1[5] & 1);
  WdLogGlobalForLineNumber = 18106;
  v43 = DxDdGetDxgkWin32kInterface(v42);
  v44 = (*(__int64 (**)(void))(v43 + 272))();
  v46 = a1[5];
  v14 = v44;
  if ( v44 < 0 )
  {
    WdLogSingleEntry5(2LL, v44, (int)a1[3], *v9, *v8, v46 & 1);
    WdLogGlobalForLineNumber = 18116;
    return v14;
  }
  v61 = 0LL;
  v47 = 0LL;
  if ( (v46 & 1) == 0 )
  {
LABEL_85:
    v51 = DxDdGetDxgkWin32kInterface(v45);
    v52 = (a1[5] & 1) == 0;
    LODWORD(v52) = v52 | 0x80000000;
    v53 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v51 + 224))(*(_QWORD *)v9, *v8, v52, 0LL);
    v14 = v53;
    if ( v53 >= 0 )
    {
      if ( v47 )
      {
        v55 = DxDdGetDxgkWin32kInterface(v54);
        v56 = (*(__int64 (__fastcall **)(__int64, char *))(v55 + 176))(0x40000000LL, v47);
        if ( v56 < 0 )
        {
          WdLogSingleEntry5(2LL, v56, (int)a1[3], *v9, *v8, a1[5] & 1);
          WdLogGlobalForLineNumber = 18189;
        }
      }
    }
    else
    {
      WdLogSingleEntry5(2LL, v53, (int)a1[3], *v9, *v8, a1[5] & 1);
      WdLogGlobalForLineNumber = 18170;
    }
    v57 = DxDdGetDxgkWin32kInterface(v54);
    if ( (*(int (**)(void))(v57 + 280))() < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 18195;
    }
    FreePathsModality(v47);
    return v14;
  }
  PathsModality = GetPathsModality(v45, &v61, 0x40u, 0);
  v49 = PathsModality;
  if ( PathsModality >= 0
    || (WdLogSingleEntry5(2LL, PathsModality, (int)a1[3], *v9, *v8, a1[5] & 1),
        WdLogGlobalForLineNumber = 18134,
        v49 != -1073741801) )
  {
    v47 = v61;
    goto LABEL_85;
  }
  v50 = DxDdGetDxgkWin32kInterface(v45);
  if ( (*(int (**)(void))(v50 + 280))() < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 18139;
  }
  return 3221225495LL;
}
