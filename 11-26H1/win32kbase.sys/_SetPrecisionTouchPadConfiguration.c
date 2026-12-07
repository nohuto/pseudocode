/*
 * XREFs of _SetPrecisionTouchPadConfiguration
 * Callers:
 *     UnpackTouchpadSettings
 *     xxxSystemParametersInfo
 * Callees:
 *     BroadcastSettingsUpdateToAllContainers
 *     CBaseInput::ForEachDevice__lambda_5404bd8fcfe72b275bddf208218ba6da___
 *     Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 *     IsValidMouseSensitivity
 *     memset
 *     ResetAccelerationCurves
 *     UpdateTPCurrentActiveState
 *     WriteSettingValues
 */

_BOOL8 __fastcall SetPrecisionTouchPadConfiguration(int *a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *UserSessionState; // rbx
  int v7; // r15d
  unsigned int v8; // r10d
  unsigned int v9; // r12d
  __int64 v10; // rdx
  int v11; // r14d
  __int128 v12; // xmm0
  unsigned int v13; // eax
  unsigned int v14; // r13d
  unsigned int v15; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v17; // r15d
  BOOL v18; // edi
  unsigned int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int64 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  unsigned int v34; // [rsp+20h] [rbp-49h]
  unsigned int v35; // [rsp+24h] [rbp-45h]
  unsigned int v36; // [rsp+28h] [rbp-41h]
  int v37; // [rsp+30h] [rbp-39h]
  _OWORD v38[4]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v39; // [rsp+D0h] [rbp+67h]
  int v40; // [rsp+D8h] [rbp+6Fh]
  unsigned int v41; // [rsp+E0h] [rbp+77h]
  unsigned int v42; // [rsp+E8h] [rbp+7Fh]

  v40 = a2;
  v3 = W32GetUserSessionState(a1, a2) + 18736;
  UserSessionState = (_DWORD *)W32GetUserSessionState(v5, v4);
  if ( a1 )
  {
    v7 = *a1;
    if ( (unsigned int)*a1 <= 2 || v7 == -1 )
    {
      memset(v38, 0, sizeof(v38));
      if ( v7 )
      {
        v12 = *((_OWORD *)a1 + 2);
        v38[1] = *((_OWORD *)a1 + 1);
        v8 = DWORD1(v38[1]);
        v9 = DWORD2(v38[1]);
        v11 = v38[1];
        v38[2] = v12;
        v10 = (unsigned int)v12;
        v41 = v12;
        v39 = DWORD1(v38[1]);
        v38[3] = *((_OWORD *)a1 + 3);
        v36 = DWORD2(v12);
        v13 = DWORD1(v12);
        v34 = HIDWORD(v38[1]);
      }
      else
      {
        v8 = a1[2];
        v9 = a1[4];
        v34 = *((char *)a1 + 21);
        v39 = v8;
        v41 = *((char *)a1 + 22);
        v10 = a1[3] & 0x180;
        v11 = v38[1] & 0xFFFFFC00 | a1[5] & 0x41 | v10 | (2 * (a1[5] & 4 | (8 * (a1[5] & 2 | (4 * (a1[3] & 8)))))) | ((a1[3] & 0x400 | ((a1[3] & 0x200 | (a1[5] >> 16) & 0x100u) >> 1)) >> 6);
        v13 = UserSessionState[4459];
        v36 = UserSessionState[4460];
      }
      v35 = v13;
      if ( v7 == -1 )
      {
        v14 = DWORD2(v38[3]);
        v15 = v38[3];
        v42 = DWORD1(v38[3]);
      }
      else
      {
        if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
        {
          v14 = UserSessionState[4464];
          v42 = UserSessionState[4463];
        }
        else
        {
          v14 = DWORD2(v38[3]);
          v42 = DWORD1(v38[3]);
        }
        if ( (unsigned int)Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline() )
        {
          v15 = v38[3] & 0xFFFFFFF7 | UserSessionState[4462] & 8;
        }
        else
        {
          v15 = v38[3];
        }
        if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
        {
          v15 = UserSessionState[4462] & 0x14 | v15 & 0xFFFFFFEB;
        }
        IsEnabledDeviceUsageNoInline = Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline();
        v8 = v39;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v17 = UserSessionState[4465];
          goto LABEL_20;
        }
      }
      v17 = HIDWORD(v38[3]);
LABEL_20:
      *(_DWORD *)(v3 + 12) = UserSessionState[4455];
      if ( v8 > 4 )
      {
        v39 = UserSessionState[4455];
      }
      else
      {
        *(_DWORD *)(v3 + 12) = v8;
      }
      *(_DWORD *)(v3 + 28) = UserSessionState[4456];
      if ( IsValidMouseSensitivity(v9, v10) )
      {
        *(_DWORD *)(v3 + 28) = v9;
      }
      else
      {
        v9 = UserSessionState[4456];
      }
      *(_DWORD *)(v3 + 44) = UserSessionState[4457];
      if ( v34 > 0x64 )
      {
        v34 = UserSessionState[4457];
      }
      else
      {
        *(_DWORD *)(v3 + 44) = v34;
      }
      *(_DWORD *)(v3 + 60) = UserSessionState[4458];
      if ( v41 > 0x64 )
      {
        v41 = UserSessionState[4458];
      }
      else
      {
        *(_DWORD *)(v3 + 60) = v41;
      }
      *(_DWORD *)(v3 + 236) = UserSessionState[4459];
      if ( v35 > 0x64 )
      {
        v35 = UserSessionState[4459];
      }
      else
      {
        *(_DWORD *)(v3 + 236) = v35;
      }
      *(_DWORD *)(v3 + 252) = UserSessionState[4460];
      if ( v36 > 0x64 )
      {
        v36 = UserSessionState[4460];
      }
      else
      {
        *(_DWORD *)(v3 + 252) = v36;
      }
      if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 300) = UserSessionState[4463];
        if ( v42 > 0x64 )
        {
          v42 = UserSessionState[4463];
        }
        else
        {
          *(_DWORD *)(v3 + 300) = v42;
        }
        *(_DWORD *)(v3 + 316) = UserSessionState[4464];
        if ( v14 > 0x64 )
        {
          v14 = UserSessionState[4464];
        }
        else
        {
          *(_DWORD *)(v3 + 316) = v14;
        }
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 332) = UserSessionState[4465];
        if ( v17 > 2 )
        {
          v17 = UserSessionState[4465];
        }
        else
        {
          *(_DWORD *)(v3 + 332) = v17;
        }
      }
      *(_DWORD *)(v3 + 76) = -(v11 & 1);
      v37 = -__CFSHR__(v11, 2);
      *(_DWORD *)(v3 + 92) = v37;
      *(_DWORD *)(v3 + 108) = -__CFSHR__(v11, 3);
      *(_DWORD *)(v3 + 124) = -__CFSHR__(v11, 4);
      *(_DWORD *)(v3 + 140) = -__CFSHR__(v11, 5);
      *(_DWORD *)(v3 + 156) = -__CFSHR__(v11, 6);
      *(_DWORD *)(v3 + 172) = -__CFSHR__(v11, 7);
      *(_DWORD *)(v3 + 188) = -__CFSHR__(v11, 8);
      *(_DWORD *)(v3 + 204) = -__CFSHR__(v11, 9);
      *(_DWORD *)(v3 + 220) = -__CFSHR__(v11, 10);
      if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 268) = -__CFSHR__(v15, 3);
        *(_DWORD *)(v3 + 348) = -__CFSHR__(v15, 5);
      }
      if ( (unsigned int)Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 284) = -__CFSHR__(v15, 4);
      }
      if ( v40 )
      {
        v18 = WriteSettingValues(0LL, (const WCHAR **)v3, 0x16u);
        if ( !v18 )
        {
          return v18;
        }
      }
      else
      {
        v18 = 1;
      }
      v19 = UserSessionState[4454] & 0xFFFFFC02;
      UserSessionState[4455] = v39;
      UserSessionState[4459] = v35;
      UserSessionState[4454] = v11 & 0x3FD | v19;
      UserSessionState[4460] = v36;
      if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
      {
        UserSessionState[4463] = v42;
        UserSessionState[4464] = v14;
      }
      if ( (unsigned int)Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline() )
      {
        UserSessionState[4462] = v15 & 8 | UserSessionState[4462] & 0xFFFFFFF7;
      }
      if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        UserSessionState[4462] = v15 & 0x10 | UserSessionState[4462] & 0xFFFFFFEB | v15 & 4;
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        UserSessionState[4465] = v17;
      }
      if ( UserSessionState[4456] != v9 )
      {
        UserSessionState[4456] = v9;
        ResetAccelerationCurves(1LL, v20, v21);
      }
      v22 = v34;
      v23 = v41;
      if ( *(_QWORD *)(UserSessionState + 4457) != __PAIR64__(v41, v34) || -__CFSHR__(UserSessionState[4454], 2) != v37 )
      {
        v24 = UserSessionState[4454] & 0xFFFFFFFD;
        UserSessionState[4457] = v34;
        UserSessionState[4458] = v41;
        UserSessionState[4454] = v11 & 2 | v24;
        v25 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v34, v41) + 17880) + 1232LL);
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v25, 0);
        v28 = W32GetUserSessionState(v27, v26);
        CBaseInput::ForEachDevice__lambda_5404bd8fcfe72b275bddf208218ba6da___(*(_QWORD *)(v28 + 17880), v29);
        ExReleasePushLockSharedEx(v25, 0);
        KeLeaveCriticalRegion();
      }
      UpdateTPCurrentActiveState(v22, v23);
      BroadcastSettingsUpdateToAllContainers(v31, v30, v32);
      return v18;
    }
  }
  return 0LL;
}
