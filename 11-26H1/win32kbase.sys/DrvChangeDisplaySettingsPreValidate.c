/*
 * XREFs of DrvChangeDisplaySettingsPreValidate
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvChangeDisplaySettings
 * Callees:
 *     ?DrvIsPermanentSettingChangesDisabled@@YAHXZ
 *     ?DrvIsTemporarySettingChangeDisabled@@YAHXZ
 *     DrvGetDeviceFromName
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvChangeDisplaySettingsPreValidate(
        PCUNICODE_STRING String1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 *a6,
        int *a7)
{
  int v7; // edi
  __int64 result; // rax
  __int64 DeviceFromName; // rbx
  __int64 v14; // rcx
  __int64 i; // rdx

  v7 = 0;
  if ( a4 == 1 )
  {
    if ( a5 && a3 && DrvIsPermanentSettingChangesDisabled() )
    {
      WdLogSingleEntry0(5LL);
      result = 4294967293LL;
      WdLogGlobalForLineNumber = 25828;
      return result;
    }
    if ( DrvIsTemporarySettingChangeDisabled() )
    {
      WdLogSingleEntry0(5LL);
      result = 0xFFFFFFFFLL;
      WdLogGlobalForLineNumber = 25833;
      return result;
    }
  }
  if ( String1 )
  {
    DeviceFromName = DrvGetDeviceFromName(String1);
    if ( !DeviceFromName )
    {
      WdLogSingleEntry1(5LL, 0LL);
      WdLogGlobalForLineNumber = 25848;
      return 4294967291LL;
    }
  }
  else if ( a3 )
  {
    if ( !a2 || (DeviceFromName = *(_QWORD *)(a2 + 2568)) == 0 )
    {
      WdLogSingleEntry1(5LL, 1LL);
      WdLogGlobalForLineNumber = 25865;
      return 4294967291LL;
    }
  }
  else
  {
    DeviceFromName = 0LL;
  }
  if ( (unsigned int)UserIsWddmConnectedSession((__int64)String1, a2, a3) )
  {
    if ( DeviceFromName )
    {
      v7 = (*(_DWORD *)(DeviceFromName + 160) >> 23) & 1;
    }
    else
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14) + 88) + 1184LL); i; i = *(_QWORD *)(i + 128) )
      {
        if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
        {
          v7 = 1;
          break;
        }
      }
    }
  }
  if ( a4
    && DeviceFromName
    && !*(_QWORD *)(DeviceFromName + 136)
    && (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
  {
    WdLogSingleEntry1(5LL, 2LL);
    WdLogGlobalForLineNumber = 25947;
    return 4294967291LL;
  }
  *a6 = DeviceFromName;
  *a7 = v7;
  return 0LL;
}
