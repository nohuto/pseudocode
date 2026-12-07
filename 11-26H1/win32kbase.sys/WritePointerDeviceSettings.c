/*
 * XREFs of WritePointerDeviceSettings
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     SendCrosshairPropertiesChanged
 *     SetTouchInputStatus
 *     ValidateQWORDDoubleRange
 *     WriteDWORDSettingValue
 *     WriteQWORDSettingValue
 *     WriteSettingValues
 */

_BOOL8 __fastcall WritePointerDeviceSettings(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebp
  BOOL v6; // esi
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // ebp
  int v11; // ebp
  void *PointerDeviceConfigurationKey; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r8d

  v5 = a1;
  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = UserSessionState + 18432;
  v10 = v5 - 147;
  if ( v10 )
  {
    v11 = v10 - 32;
    if ( v11 )
    {
      if ( v11 == 2 )
      {
        PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(10LL, 0x20006u);
        *(_OWORD *)(v9 + 1280) = *(_OWORD *)a2;
        *(_OWORD *)(v9 + 1296) = *(_OWORD *)(a2 + 16);
        *(_OWORD *)(v9 + 1312) = *(_OWORD *)(a2 + 32);
        *(_QWORD *)(v9 + 1328) = *(_QWORD *)(a2 + 48);
        v13 = *(_QWORD *)(v9 + 1296);
        *(_DWORD *)(v9 + 1280) = *(_DWORD *)a2 != 0;
        *(_DWORD *)(v9 + 1284) = *(_DWORD *)(a2 + 4) != 0;
        *(_DWORD *)(v9 + 1288) = *(_DWORD *)(a2 + 8) != 0;
        *(_DWORD *)(v9 + 1304) = *(_DWORD *)(a2 + 24) != 0;
        *(_DWORD *)(v9 + 1320) = *(_DWORD *)(a2 + 40) != 0;
        v14 = ValidateQWORDDoubleRange(v13, 0.01, 1.0, 0.5);
        v15 = *(_QWORD *)(v9 + 1312);
        *(_QWORD *)(v9 + 1296) = v14;
        v16 = ValidateQWORDDoubleRange(v15, 0.01, 1.0, 0.5);
        v17 = *(_QWORD *)(v9 + 1328);
        *(_QWORD *)(v9 + 1312) = v16;
        *(_QWORD *)(v9 + 1328) = ValidateQWORDDoubleRange(v17, 0.01, 1.0, 0.5);
        v6 = 1;
        if ( a3 )
        {
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackEnabled", v18);
          WriteDWORDSettingValue(
            PointerDeviceConfigurationKey,
            L"PenInteractionFeedbackEnabled",
            *(_DWORD *)(v9 + 1284));
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInkFeedbackEnabled", *(_DWORD *)(v9 + 1288));
          WriteQWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackIntensity", *(_QWORD *)(v9 + 1296));
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackEnabled", *(_DWORD *)(v9 + 1304));
          WriteQWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackIntensity", *(_QWORD *)(v9 + 1312));
          WriteDWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackEnabled", *(_DWORD *)(v9 + 1320));
          WriteQWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackIntensity", *(_QWORD *)(v9 + 1328));
        }
        ZwClose(PointerDeviceConfigurationKey);
      }
    }
    else
    {
      *(_DWORD *)(UserSessionState + 19692) = *(_DWORD *)a2;
      v6 = 1;
      if ( !a3 || (v6 = WriteSettingValues(9LL, (const WCHAR **)(UserSessionState + 19680), 1u)) )
      {
        if ( !*(_DWORD *)(v9 + 1264) )
        {
          *(_DWORD *)(v9 + 1264) = 1;
        }
        SendCrosshairPropertiesChanged(*(_DWORD *)a2);
      }
    }
  }
  else
  {
    v6 = 1;
    *(_DWORD *)(UserSessionState + 18444) = *(_DWORD *)a2 == 0;
    *(_DWORD *)(UserSessionState + 18460) = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(UserSessionState + 18476) = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(UserSessionState + 18492) = *(_DWORD *)(a2 + 12);
    *(_DWORD *)(UserSessionState + 18508) = *(_DWORD *)(a2 + 20);
    *(_DWORD *)(UserSessionState + 18524) = *(_DWORD *)(a2 + 24);
    *(_DWORD *)(UserSessionState + 18540) = *(_DWORD *)(a2 + 28);
    *(_DWORD *)(UserSessionState + 18556) = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(UserSessionState + 18572) = *(_DWORD *)(a2 + 36);
    *(_DWORD *)(UserSessionState + 18588) = *(_DWORD *)(a2 + 40);
    *(_DWORD *)(UserSessionState + 18604) = *(_DWORD *)(a2 + 44);
    *(_DWORD *)(UserSessionState + 18620) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(UserSessionState + 18636) = *(_DWORD *)(a2 + 52);
    *(_DWORD *)(UserSessionState + 18652) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(UserSessionState + 18668) = *(_DWORD *)(a2 + 60);
    *(_DWORD *)(UserSessionState + 18684) = *(_DWORD *)(a2 + 64);
    SetTouchInputStatus(*(unsigned int *)(a2 + 28), v8);
    if ( !a3 || (v6 = WriteSettingValues(2LL, (const WCHAR **)v9, 0x10u)) )
    {
      if ( !*(_DWORD *)(v9 + 256) )
      {
        *(_DWORD *)(v9 + 256) = 1;
      }
      *(_DWORD *)(v9 + 284) = *(_DWORD *)(a2 + 16);
      if ( a3 )
      {
        v6 = WriteSettingValues(3LL, (const WCHAR **)(v9 + 272), 1u);
      }
      if ( v6 && !*(_DWORD *)(v9 + 288) )
      {
        *(_DWORD *)(v9 + 288) = 1;
      }
    }
  }
  return v6;
}
