/*
 * XREFs of ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F1098
 * Callers:
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800C9B70 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F106C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20 (-OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_OPERATION@@@Z @ 0x1800F11AC (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YA_NMW4tagCONDITION_.c)
 *     ??$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPERATION@@@Z @ 0x18052E3AC (--$GetConditionOperationResult@M@DeviceCapabilitiesW@Internal@Windows@@YA_NMMW4tagCONDITION_OPER.c)
 */

char __fastcall Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(
        Windows::Internal::DeviceCapabilitiesW *a1,
        float a2,
        const WCHAR *a3)
{
  char v3; // bl
  __int64 v4; // rsi
  char *i; // rdi
  __int64 v6; // rdx
  char ConditionOperation; // al
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v3 = 1;
  if ( (dword_180730358 & 1) == 0 )
  {
    dword_18073024C = LODWORD(FLOAT_9_9899998);
    qword_180730270 = 0LL;
    dword_180730358 |= 1u;
    dword_180730264 = LODWORD(FLOAT_8_5);
    qword_180730258 = (__int64)L"SmallScreenEnhancements";
    dword_180730250 = 5;
    byte_180730254 = 1;
    dword_180730260 = 1;
    dword_180730268 = 5;
    byte_18073026C = 0;
  }
  v4 = 0LL;
  for ( i = (char *)&unk_180730248; *(_DWORD *)i != (_DWORD)a1; i += 24 )
  {
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= 2 )
      return 0;
  }
  if ( i[12]
    && (a3 = (const WCHAR *)*((_QWORD *)i + 2)) != 0LL
    && !byte_180730240[v4]
    && SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         a3,
         &v9) >= 0
    && v9 )
  {
    ConditionOperation = Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<float>(
                           a1,
                           v6,
                           *((unsigned int *)i + 2));
  }
  else
  {
    byte_180730240[v4] = 1;
    ConditionOperation = Windows::Internal::DeviceCapabilitiesW::IsScreenPresentMatchingSizeCondition(
                           a1,
                           a2,
                           (enum tagCONDITION_OPERATION)a3);
  }
  if ( !ConditionOperation )
    return 0;
  return v3;
}
