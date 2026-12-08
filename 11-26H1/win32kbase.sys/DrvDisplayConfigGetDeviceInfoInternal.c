/*
 * XREFs of ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callers:
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvDisplayConfigGetDeviceInfo
 *     DrvSetDisplayConfig
 *     NtUserDisplayConfigGetDeviceInfo
 *     rimFindMonitorForDigitizerWithQDCData
 * Callees:
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetGetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 *     ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvIsWddmDriverPresent
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     EnterSharedCrit
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 *     UserGetIsSwitchInProgress
 *     UserIsConsoleConnection
 *     UserIsDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DrvDisplayConfigGetDeviceInfoInternal(struct DISPLAYCONFIG_DEVICE_INFO_HEADER *a1, char a2)
{
  DispConfigTypes *type; // rcx
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  DISPLAYCONFIG_DEVICE_INFO_TYPE v9; // edi
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v10; // edx
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rcx
  UINT32 *p_id; // rsi
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebp
  __int64 v18; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // esi
  DISPLAYCONFIG_DEVICE_INFO_TYPE v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v31; // edx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 UserSessionState; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r8
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  int IsWddmConnectedSession; // eax
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r8
  BOOL IsConsoleConnection; // eax
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // r8
  BOOL IsDisconnectConnection; // eax
  __int64 v79; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rcx
  int v88; // eax
  DISPLAYCONFIG_DEVICE_INFO_TYPE v89; // [rsp+50h] [rbp+8h] BYREF

  WdLogSingleEntry1(4LL, a1->type);
  type = (DispConfigTypes *)(unsigned int)a1->type;
  WdLogGlobalForLineNumber = 17685;
  v9 = 0;
  if ( !DispConfigTypes::AllowInAnySession(type, v5)
    && (!(unsigned int)UserIsWddmConnectedSession(v7, v6, v8)
     || DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)(unsigned int)a1->type, v10)
     && !(unsigned int)DrvIsWddmDriverPresent(v11)) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetGetterTypeSize(
                       (DispConfigTypes *)(unsigned int)a1->type,
                       (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v6) != a1->size )
  {
    return 3221225485LL;
  }
  p_id = &a1->id;
  if ( a1->id == -1
    || (v15 = DxDdGetDxgkWin32kInterface(v13),
        v16 = (*(__int64 (__fastcall **)(LUID *, _QWORD, LUID *, UINT32 *))(v15 + 552))(
                &a1->adapterId,
                *p_id,
                &a1->adapterId,
                &a1->id),
        v17 = v16,
        v16 >= 0) )
  {
    if ( (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() && a1->type == -46 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v18);
      LOBYTE(v20) = 1;
      v21 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(DxgkWin32kInterface + 248))(
              v20,
              a1);
      v22 = v21;
      if ( v21 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v21);
        WdLogGlobalForLineNumber = 17743;
      }
    }
    else
    {
      v23 = a1->type;
      if ( a1->type > 100 )
      {
        return (unsigned int)-1073741811;
      }
      else if ( v23 == 100 )
      {
LABEL_53:
        v86 = DxDdGetDxgkWin32kInterface(v18);
        LOBYTE(v87) = 1;
        v88 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v86 + 248))(v87, a1);
        v22 = v88;
        if ( v88 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)a1, v88);
          WdLogGlobalForLineNumber = 17830;
        }
      }
      else
      {
        switch ( v23 )
        {
          case -48:
          case -47:
          case -45:
          case -42:
          case -37:
          case -36:
          case -34:
          case -33:
          case -26:
          case -24:
          case -22:
          case -14:
          case -13:
          case -12:
          case -10:
          case -5:
          case 2:
          case 3:
          case 4:
          case 6:
          case 7:
          case 9:
          case 11:
          case 12:
          case 15:
            goto LABEL_53;
          case -44:
            v25 = DxDdGetDxgkWin32kInterface(v18);
            LOBYTE(v26) = 1;
            v27 = (*(__int64 (__fastcall **)(__int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v25 + 248))(v26, a1);
            v22 = v27;
            if ( v27 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v27);
              WdLogGlobalForLineNumber = 17842;
            }
            return v22;
          case -39:
            UserSessionState = W32GetUserSessionState(v18, 0x140000000uLL);
            v59 = *(unsigned int *)(UserSessionState + 70072);
            a1[1].type = v59 ^ (a1[1].type ^ *(_DWORD *)(UserSessionState + 70072)) & 0xFFFFFFFE;
            v62 = UserRemoteConnectedSessionUsingWddm(v59, v60, v61);
            v63 = (2 * v62) ^ (a1[1].type ^ (2 * v62)) & 0xFFFFFFFD;
            a1[1].type = v63;
            v66 = UserRemoteConnectedSessionUsingXddm(v63, v64, v65);
            v67 = (4 * v66) ^ (a1[1].type ^ (4 * v66)) & 0xFFFFFFFB;
            a1[1].type = v67;
            IsWddmConnectedSession = UserIsWddmConnectedSession(v67, v68, v69);
            v71 = (8 * IsWddmConnectedSession) ^ (a1[1].type ^ (8 * IsWddmConnectedSession)) & 0xFFFFFFF7;
            a1[1].type = v71;
            IsConsoleConnection = UserIsConsoleConnection(v71, v72, v73);
            v75 = (16 * IsConsoleConnection) ^ (a1[1].type ^ (16 * IsConsoleConnection)) & 0xFFFFFFEF;
            a1[1].type = v75;
            IsDisconnectConnection = UserIsDisconnectConnection(v75, v76, v77);
            v79 = (32 * IsDisconnectConnection) ^ (a1[1].type ^ (32 * IsDisconnectConnection)) & 0xFFFFFFDF;
            a1[1].type = v79;
            UserGdiSessionState = W32GetUserGdiSessionState(v79);
            v81 = (unsigned int)(*(_DWORD *)(UserGdiSessionState + 28) << 6);
            a1[1].type = v81 ^ (a1[1].type ^ (*(_DWORD *)(UserGdiSessionState + 28) << 6)) & 0xFFFFFFBF;
            v82 = a1[1].type & 0xFFFFFF7F | (UserGetIsSwitchInProgress(v81) ? 0x80 : 0);
            a1[1].type = v82;
            v84 = *(unsigned __int16 *)(W32GetUserSessionState(v82, v83) + 70120);
            LOWORD(a1[1].size) = v84;
            a1[1].adapterId = *(LUID *)(W32GetUserSessionState(v84, v85) + 70064);
            goto LABEL_28;
          case -30:
          case -21:
          case -11:
          case -2:
            return (unsigned int)DrvpDisplayConfigGetDisplayDeviceInfo((int *)a1);
          case -25:
            if ( a1->size < 0x28 )
            {
              return 3221225507LL;
            }
            v29 = DxDdGetDxgkWin32kInterface(v18);
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *))(v29 + 776))(
                                   *(_QWORD *)&a1->adapterId,
                                   a1->id,
                                   a1);
          case -20:
            v39 = *(unsigned int *)(W32GetUserSessionState(v18, 0x140000000uLL) + 70072);
            a1[1].type = v39;
            a1[1].size = UserRemoteConnectedSessionUsingWddm(v39, v40, v41);
            a1[1].adapterId.LowPart = UserRemoteConnectedSessionUsingXddm(v43, v42, v44);
            a1[1].adapterId.HighPart = UserIsWddmConnectedSession(v46, v45, v47);
            a1[1].id = UserIsConsoleConnection(v49, v48, v50);
            a1[2].type = UserIsDisconnectConnection(v52, v51, v53);
            v56 = *(unsigned __int16 *)(W32GetUserSessionState(v55, v54) + 70120);
            LOWORD(a1[2].size) = v56;
            a1[2].adapterId = *(LUID *)(W32GetUserSessionState(v56, v57) + 70064);
            goto LABEL_28;
          case -15:
            if ( a1->size < 0x20 )
            {
              return 3221225507LL;
            }
            v89 = 0;
            v38 = DxDdGetDxgkWin32kInterface(v18);
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v38 + 704))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    (unsigned int)a1[1].type,
                    &v89,
                    *(_QWORD *)&a1[1].size);
            a1[1].type = v89;
            return v22;
          case -9:
            if ( a1->size < 0x18 )
            {
              return 3221225507LL;
            }
            v89 = 0;
            v37 = DxDdGetDxgkWin32kInterface(v18);
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, DISPLAYCONFIG_DEVICE_INFO_TYPE *, _QWORD))(v37 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    0LL,
                    &v89,
                    0LL);
            if ( (v22 & 0x80000000) == 0 )
            {
              LOBYTE(v9) = v89 == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
              a1[1].type = v9;
            }
            return v22;
          case -8:
            if ( a1->size < 0x518 )
            {
              return 3221225507LL;
            }
            v36 = DxDdGetDxgkWin32kInterface(v18);
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, UINT32 *))(v36 + 672))(
                                   *(_QWORD *)&a1->adapterId,
                                   a1->id,
                                   1280LL,
                                   a1 + 1,
                                   &a1[1].size);
          case -7:
            if ( a1->size < 0x3B0 )
            {
              return 3221225507LL;
            }
            v30 = DxDdGetDxgkWin32kInterface(v18);
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct DISPLAYCONFIG_DEVICE_INFO_HEADER *, _QWORD, _QWORD))(v30 + 264))(
                    *(_QWORD *)&a1->adapterId,
                    a1->id,
                    a1,
                    0LL,
                    0LL);
            if ( a2 )
            {
              if ( DispConfigTypes::RequiresUserCritShared((DispConfigTypes *)0xFFFFFFF9LL, v31) )
              {
                UserSessionSwitchLeaveCritWithNonPaged(v33, v32, v34);
                GetMonitorBrightnessCaps((struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *)a1);
                EnterSharedCrit(1LL, 1LL, v35);
              }
              else
              {
                GetMonitorBrightnessCaps((struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *)a1);
              }
            }
            return v22;
          case -3:
            if ( a1->size != 32 )
            {
              return 3221225485LL;
            }
            return (unsigned int)DrvDisplayConfigGetScaleFactorOverrides((__int64)a1, 0);
          case 1:
            v24 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v18) + 88) + 1184LL);
            if ( a1->size < 0x54 )
            {
              return 3221225507LL;
            }
            if ( !v24 )
            {
              goto LABEL_29;
            }
            do
            {
              if ( a1->adapterId.LowPart == *(_DWORD *)(v24 + 240)
                && a1->adapterId.HighPart == *(_DWORD *)(v24 + 244)
                && *(_DWORD *)(v24 + 248) == a1->id )
              {
                break;
              }
              v24 = *(_QWORD *)(v24 + 128);
            }
            while ( v24 );
            if ( !v24 )
            {
LABEL_29:
              WdLogSingleEntry0(3LL);
              result = 3221226021LL;
              WdLogGlobalForLineNumber = 17780;
              return result;
            }
            *(_OWORD *)&a1[1].type = *(_OWORD *)(v24 + 64);
            *(_OWORD *)&a1[1].id = *(_OWORD *)(v24 + 80);
            *(_OWORD *)&a1[2].adapterId.HighPart = *(_OWORD *)(v24 + 96);
            *(_OWORD *)&a1[3].adapterId.LowPart = *(_OWORD *)(v24 + 112);
LABEL_28:
            v22 = 0;
            break;
          default:
            return (unsigned int)-1073741811;
        }
      }
    }
    return v22;
  }
  else
  {
    if ( a1->type == -21 )
    {
      a1[101].size = 1144084231;
      WdLogSingleEntry5(2LL, a1->adapterId.HighPart, a1->adapterId.LowPart, *p_id, v16, 1144084231LL);
      WdLogGlobalForLineNumber = 17730;
    }
    return v17;
  }
}
